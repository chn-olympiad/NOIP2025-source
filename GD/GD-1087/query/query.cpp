#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const ll inf = (1ll << 60);
const int N = 5e4 + 31;
const int M = 3119;
const int K = 19 + 31;

int n,q,a[N],l[N],r[N];
ll s[N],t[N],ansB[N][K],ansU[M][M];

void solveA(){
    deque<int> dq;
    for(int i = 1;i <= q;i++){
        ull ans = 0; dq.clear();
        for(int j = 1;j + l[i] - 1 <= n;j++)
            t[j] = s[j + l[i] - 1] - s[j - 1];
        for(int j = 1;j <= n;j++){
            if(!dq.empty() && dq.front() <= j - l[i])
                dq.pop_front();
            if(j + l[i] - 1 <= n){
                while(!dq.empty() && t[dq.back()] < t[j])
                    dq.pop_back();
                dq.push_back(j);
            }
            ans ^= (ull)t[dq.front()] * j;
        }
        printf("%llu\n",ans);
    }
}
void solveB(){
    for(int i = 1;i <= n;i++)
        for(int j = 1;j <= 32;j++){
        	ansB[i][j] = -inf;
            for(int k = max(i - j + 1,1);k <= i && k + j - 1 <= n;k++)
                ansB[i][j] = max(ansB[i][j],s[k + j - 1] - s[k - 1]);
		}
    for(int i = 1;i <= q;i++){
        ull ans = 0;
        for(int j = 1;j <= n;j++){
            ll tmp = -inf;
            for(int k = l[i];k <= r[i];k++)
                tmp = max(tmp,ansB[j][k]);
            ans ^= (ull)tmp * j;
        }
        printf("%llu\n",ans);
    }
}
void solve(){
    for(int i = 1;i <= n;i++)
        for(int j = 1;j <= n;j++){
        	ansU[i][j] = -inf;
            for(int k = max(i - j + 1,1);k <= i && k + j - 1 <= n;k++)
                ansU[i][j] = max(ansU[i][j],s[k + j - 1] - s[k - 1]);
		}
    for(int i = 1;i <= q;i++){
        ull ans = 0;
        for(int j = 1;j <= n;j++){
            ll tmp = -inf;
            for(int k = l[i];k <= r[i];k++)
                tmp = max(tmp,ansU[j][k]);
            ans ^= (ull)tmp * j;
        }
        printf("%llu\n",ans);
    }    
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i = 1;i <= n;i++)
        scanf("%d",&a[i]), s[i] = s[i - 1] + a[i];
    scanf("%d",&q);
    bool okA = 1,okB = 1;
    for(int i = 1;i <= q;i++){
        scanf("%d%d",&l[i],&r[i]);
        if(l[i] != r[i])
            okA = 0;
        if(r[i] > 32)
            okB = 0;
    }
    if(okA)
        solveA();
    else if(okB)
    	solveB();
	else
        solve();
    return 0;
}
