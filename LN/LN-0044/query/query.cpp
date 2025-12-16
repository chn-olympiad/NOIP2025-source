#include<bits/stdc++.h>
using namespace std;

const int maxn = 5e4+10;
int n, q;
int a[maxn];

int main(){
	freopen("query.in", "r", stdin); 
	freopen("query.out", "w", stdout); 
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
    scanf("%d", &q);
    while(q--){
        unsigned long long ans = 0;
        int L, R;
        scanf("%d%d", &L, &R);
        for(int i = 1; i <= n; i++){
            long long maxx = -0x3f3f3f3f3f3f3f3f;
            for(int len = L; len <= R; len++){
                for(int l = i-len+1; l <= i; l++){
                    int r = l+len-1;
                    if(r > n || l < 1) break;
                    long long sum = 0;
                    for(int j = l; j <= r; j++){
                        sum += a[j];
                    }
                    maxx = max(maxx, sum);
                }
            }
            ans = ans^maxx;
        }
        printf("%llu\n", ans);
    }
    return 0;
}
