#include<bits/stdc++.h>
#define ull unsigned long long
//#define DEBUG
using namespace std;
const int N=5e4+10;
ull ans;
int n,q,a[N],l,r,sum[N],res[N];
struct node{
    int val,t;
};
node Q[N];
int L,R;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
#ifndef DEBUG
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
#endif // DEBUG
    cin>>n;
    for(int i = 1; i <= n; i++){
        cin>>a[i];
        sum[i] = sum[i-1] + a[i];
    }

    cin>>q;
    while(q--){
        ans = 0;
        for(int i = 1; i <= n; i++) res[i] = -1e9;
        cin>>l>>r;

        for(int len = l; len <= r; len++){
            L=1,R=0;
            memset(Q,0,sizeof(Q));
//            cout<<len<<endl;

            for(int i = 1; i <= n-len+1; i++){
//                cout<<i<<endl;
                int tval = sum[i+len-1] - sum[i-1];
                while(Q[L].t<i && L<=R){
                    L++;
                }
                while(R>=L && tval > Q[R].val){
                    R--;
                }
                Q[++R] = node{tval,i+len-1};
                res[i] = max(res[i],Q[L].val);
                #ifdef DEBUG
                cout<<i<<endl;
                for(int j = L; j <= R; j++){
                    cout<<Q[j].t<<' '<<Q[j].val<<endl;
                }
                #endif // DEBUG
            }
            for(int i = n-len+1; i <= n; i++){
                while(Q[L].t<i && L<=R){
                    L++;
                }
                res[i] = max(res[i],Q[L].val);
            }
/*
            #ifdef DEBUG
            for(int i = 1; i <= n; i++){
                cout<<res[i]<<endl;
            }
            #endif // DEBUG
*/
        }

        #ifdef DEBUG
        for(int i = 1; i <= n; i++){
            cout<<res[i]<<endl;
        }
        #endif // DEBUG

        for(int i = 1; i <= n; i++){
            ans = ans ^ (i*res[i]);
        }

        cout<<ans<<endl;
    }

    return 0;
}
/*
4
2 4 ‐5 1
3
1 2
3 4
1 4

*/
