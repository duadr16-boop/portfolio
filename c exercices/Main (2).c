#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int size[3];            
int mine[3][45];       
int cand[3][45];        
char letter[3] = {'P', 'W', 'L'};

int category(char c) {
    if (c == 'P') return 0;
    if (c == 'W') return 1;
    return 2;
}

int main() {
    char word[100], kind[100], card[100];
    int c, i;

    while (scanf("%s", word) == 1) {

        if (strcmp(word, "GAME") == 0) {
            int turns;
            scanf("%d %d %d %d", &size[0], &size[1], &size[2], &turns);
            memset(mine, 0, sizeof mine);
            for (c = 0; c < 3; c++)
                for (i = 1; i <= size[c]; i++)
                    cand[c][i] = 1;
        }

        else if (strcmp(word, "HAND") == 0) {
            int total = (size[0] - 1) / 2 + (size[1] - 1) / 2 + (size[2] - 1) / 2;
            for (i = 0; i < total; i++) {
                scanf("%s", card);
                c = category(card[0]);
                int num = atoi(card + 1);
                mine[c][num] = 1;
                cand[c][num] = 0;
            }
        }

        else if (strcmp(word, "TURN") == 0) {
            scanf("%s", kind);

            if (strcmp(kind, "YOU") == 0) {
                int count[3], pick[3];
                for (c = 0; c < 3; c++) {
                    count[c] = 0;
                    pick[c] = 0;
                    for (i = 1; i <= size[c]; i++)
                        if (cand[c][i]) {
                            count[c]++;
                            if (pick[c] == 0) pick[c] = i;
                        }
                }

                if (count[0] == 1 && count[1] == 1 && count[2] == 1) {
                    printf("ACCUSE P%d W%d L%d\n", pick[0], pick[1], pick[2]);
                    fflush(stdout);
                    continue;
                }

                
                for (c = 0; c < 3; c++)
                    if (count[c] == 1)
                        for (i = 1; i <= size[c]; i++)
                            if (mine[c][i]) { pick[c] = i; break; }

                printf("GUESS P%d W%d L%d\n", pick[0], pick[1], pick[2]);
                fflush(stdout);

                scanf("%s %s", word, kind);     
                if (strcmp(kind, "SHOWN") == 0) {
                    scanf("%s", card);
                    cand[category(card[0])][atoi(card + 1)] = 0;
                } else {
                    
                    for (c = 0; c < 3; c++)
                        if (!mine[c][pick[c]]) {
                            for (i = 1; i <= size[c]; i++) cand[c][i] = 0;
                            cand[c][pick[c]] = 1;
                        }
                }
            }

            else {      
                char g[3][100];
                scanf("%s", word);             
                scanf("%s %s %s", g[0], g[1], g[2]);
                int shown = -1;
                for (i = 0; i < 3; i++)
                    if (mine[category(g[i][0])][atoi(g[i] + 1)]) { shown = i; break; }
                if (shown >= 0) printf("SHOW %s\n", g[shown]);
                else printf("NONE\n");
                fflush(stdout);
            }
        }

        else if (strcmp(word, "GAME_END") == 0) {
            break;
        }
    }
    return 0;
}