#include<bits/stdc++.h>
using namespace std;
const int maxn=100005;
typedef long long LL;
LL N,M;
struct YYZ{
    LL a,b;
    bool operator <(const YYZ &B)const{return a<B.a;}
}A[maxn];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>N>>M;
    for(int i=1;i<=N;i++) cin>>A[i].a>>A[i].b;
    sort(A+1,A+1+N);
    int id=1;
    for(int i=2;i<=N;i++) if(A[i].a+A[i].b<A[id].a+A[id].b) id=i;
    LL ans=0,ret=0,sum=0;
    for(int i=0;i<=N;i++){
        if(i&&i!=id){
            sum+=A[i].a;
            ret++;
        }
        if(sum<=M){
            LL t=(M-sum)%(A[id].a+A[id].b);
            ans=max(ans,(M-sum)/(A[id].a+A[id].b)*2+ret+(t>=A[id].a));
        }
    }
    cout<<ans<<'\n';
    return 0;
}