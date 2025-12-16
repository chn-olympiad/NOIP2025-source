#include<bits/stdc++.h>
using namespace std;
const int maxn=50000;
int n,q;
int A[maxn+5];
long long pre[maxn+5],answer[maxn+5];
struct node{
    int l,r;
    long long p;
    friend bool operator<(node u,node v){
        return u.p>v.p;
    }
};
vector<node>V[maxn+5];
multiset<node>S;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int l,r;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&A[i]);
        pre[i]=pre[i-1]+A[i];
    }
    for(int len=1;len<=min(n,3000);len++){
        for(int j=1;j+len-1<=n;j++){
            V[len].push_back({j,j+len-1,pre[j+len-1]-pre[j-1]});
        }
    }
    scanf("%d",&q);
    for(int i=1;i<=q;i++){
        scanf("%d%d",&l,&r);
        unsigned long long ans=0;
        for(int j=1;j<=n;j++){
            answer[j]=-1000000000000000000ll;
        }
        S.clear();
        for(int j=l;j<=r;j++){
            for(auto o:V[j])
            S.insert(o);
        }
        int cnt=0;
        for(auto o:S){
            for(int i=o.l;i<=o.r;i++){
                if(answer[i]==-1000000000000000000ll){
                    answer[i]=o.p;
                    cnt++;
                }
            }
            if(cnt==n){
                break;
            }
        }
        for(int j=1;j<=n;j++){
            // cout<<answer[j]<<" ";
            ans^=(j*(unsigned long long)answer[j]);
        }
        printf("%llu\n",ans);
    }
}