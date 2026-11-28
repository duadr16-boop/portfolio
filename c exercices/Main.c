#include <stdio.h>
#include <stdlib.h>

#define N_MAX 200005

typedef struct {
    long long w_sum;
    long long wa_sum;
    int left_idx;
    int right_idx;
} Interval;

typedef struct HeapNode {
    Interval data;
    struct HeapNode *l_child, *r_child;
} HeapNode;

HeapNode memory_pool[N_MAX * 4];
int pool_ptr = 0;

HeapNode* create_node(long long w, long long wa, int l, int r) {
    HeapNode* node = &memory_pool[pool_ptr++];
    node->data.w_sum = w;
    node->data.wa_sum = wa;
    node->data.left_idx = l;
    node->data.right_idx = r;
    node->l_child = node->r_child = NULL;
    return node;
}

HeapNode* combine_heaps(HeapNode* a, HeapNode* b) {
    if (!a) return b;
    if (!b) return a;
    if (a->data.wa_sum * b->data.w_sum < b->data.wa_sum * a->data.w_sum) {
        HeapNode* temp = a; a = b; b = temp;
    }
    a->r_child = combine_heaps(a->r_child, b);
    HeapNode* temp = a->l_child;
    a->l_child = a->r_child;
    a->r_child = temp;
    return a;
}

int parent_arr[N_MAX];
long long val_a[N_MAX], weight_w[N_MAX];
HeapNode* tree_heaps[N_MAX];
long long res_num[N_MAX], res_den[N_MAX];
int topo_order[N_MAX], adj_head[N_MAX], adj_next[N_MAX], adj_to[N_MAX], edge_idx = 0;

void insert_edge(int u, int v) {
    adj_to[edge_idx] = v;
    adj_next[edge_idx] = adj_head[u];
    adj_head[u] = edge_idx++;
}

long long compute_gcd(long long x, long long y) {
    if (x < 0) x = -x;
    return y == 0 ? x : compute_gcd(y, x % y);
}

int main() {
    int num_vertices;
    if (scanf("%d", &num_vertices) != 1) return 0;

    for (int i = 1; i <= num_vertices; i++) adj_head[i] = -1;

    for (int i = 1; i <= num_vertices; i++) {
        scanf("%d %lld %lld", &parent_arr[i], &val_a[i], &weight_w[i]);
        tree_heaps[i] = create_node(weight_w[i], weight_w[i] * val_a[i], i, i);
        if (parent_arr[i] != 0) {
            insert_edge(parent_arr[i], i);
        }
    }

    int bfs_queue[N_MAX];
    int q_head = 0, q_tail = 0;
    bfs_queue[q_tail++] = 1;
    int cnt_order = 0;
    
    while (q_head < q_tail) {
        int u = bfs_queue[q_head++];
        topo_order[cnt_order++] = u;
        for (int e = adj_head[u]; e != -1; e = adj_next[e]) {
            bfs_queue[q_tail++] = adj_to[e];
        }
    }

    for (int k = num_vertices - 1; k >= 1; k--) {
        int curr_v = topo_order[k];
        int par_u = parent_arr[curr_v];
        while (tree_heaps[curr_v] && tree_heaps[par_u]) {
            HeapNode *node_u = tree_heaps[par_u];
            HeapNode *node_i = tree_heaps[curr_v];
            
            if (node_u->data.wa_sum * node_i->data.w_sum > node_i->data.wa_sum * node_u->data.w_sum) {
                tree_heaps[par_u] = combine_heaps(node_u->l_child, node_u->r_child);
                tree_heaps[curr_v] = combine_heaps(node_i->l_child, node_i->r_child);
                
                long long tot_w = node_u->data.w_sum + node_i->data.w_sum;
                long long tot_wa = node_u->data.wa_sum + node_i->data.wa_sum;
                int new_l = node_u->data.left_idx;
                int new_r = node_i->data.right_idx;
                
                HeapNode* new_merged = create_node(tot_w, tot_wa, new_l, new_r);
                tree_heaps[curr_v] = combine_heaps(tree_heaps[curr_v], new_merged);
            } else {
                break;
            }
        }
        if (par_u != 0) {
            tree_heaps[par_u] = combine_heaps(tree_heaps[par_u], tree_heaps[curr_v]);
        }
    }

    Interval blocks_arr[N_MAX];
    int blocks_count = 0;
    HeapNode* bfs_q[N_MAX];
    int qh = 0, qt = 0;
    if (tree_heaps[1]) bfs_q[qt++] = tree_heaps[1];
    while (qh < qt) {
        HeapNode* node = bfs_q[qh++];
        blocks_arr[blocks_count++] = node->data;
        if (node->l_child) bfs_q[qt++] = node->l_child;
        if (node->r_child) bfs_q[qt++] = node->r_child;
    }

    for (int i = 0; i < blocks_count; i++) {
        for (int j = i + 1; j < blocks_count; j++) {
            if (blocks_arr[i].left_idx > blocks_arr[j].left_idx) {
                Interval tmp = blocks_arr[i];
                blocks_arr[i] = blocks_arr[j];
                blocks_arr[j] = tmp;
            }
        }
    }

    for (int i = 0; i < blocks_count; i++) {
        long long numerator = blocks_arr[i].wa_sum;
        long long denominator = blocks_arr[i].w_sum;
        long long gcd_val = compute_gcd(numerator, denominator);
        numerator /= gcd_val;
        denominator /= gcd_val;
        if (denominator < 0) { numerator = -numerator; denominator = -denominator; }
        for (int v = blocks_arr[i].left_idx; v <= blocks_arr[i].right_idx; v++) {
            res_num[v] = numerator;
            res_den[v] = denominator;
        }
    }

    for (int i = 1; i <= num_vertices; i++) {
        if (res_den[i] == 0) {
            printf("0 1\n");
        } else {
            printf("%lld %lld\n", res_num[i], res_den[i]);
        }
    }

    return 0;
}