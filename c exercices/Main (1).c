#include <stdio.h>

#define MOD 998244353
#define MAX 2000005

long long fact[MAX], invFact[MAX];

long long power(long long base, long long exp) {
    long long res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return res;
}

long long modInverse(long long n) {
    return power(n, MOD - 2);
}

void precompute() {
    fact[0] = 1;
    invFact[0] = 1;
    for (int i = 1; i < MAX; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    invFact[MAX - 1] = modInverse(fact[MAX - 1]);
    for (int i = MAX - 2; i >= 1; i--) {
        invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
    }
}

long long nCr(int n, int r) {
    if (r < 0 || r > n) return 0;
    return fact[n] * invFact[r] % MOD * invFact[n - r] % MOD;
}

int main() {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2) return 0;

    precompute();

    long long ans = 0;
    for (int k = 1; k < n && k < m; k++) {
        long long term1 = nCr(n + m - 2, n - 1 - k);
        long long term2 = nCr(n + m - 2, n - 1 + k);
        long long ways = (term1 - term2 + MOD) % MOD;
        ans = (ans + ways) % MOD;
    }

    printf("%lld\n", ans);
    return 0;
}