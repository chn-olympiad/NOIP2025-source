#include<bits/stdc++.h>
using namespace std;
const int maxn=50005;
typedef long long LL;
typedef unsigned long long ull;
int N,A[maxn],Q,Que[maxn],hed,til;
LL Sum[maxn],B[maxn],F[maxn][1028];
int C[maxn],Len,pl[maxn],pr[maxn],lg[maxn];
LL st[12][maxn];
ull ans[maxn];
LL Get(int L,int R){
    int p=lg[R-L+1];
    return max(st[p][L],st[p][R-(1<<p)+1]);
}
int ss[maxn],gg[maxn];
int main(){
    cin.tie(0)->sync_with_stdio(0);
    cin>>N;
    for(int i=1;i<=N;i++) cin>>A[i],Sum[i]=Sum[i-1]+A[i];
    cin>>Q;
    for(int i=1;i<=Q;i++){
        cin>>pl[i]>>pr[i];
        C[++Len]=pl[i];
        C[++Len]=pr[i]+1;
    }
    sort(C+1,C+1+Len);Len=unique(C+1,C+1+Len)-C-1;
    for(int i=1;i<=Len;i++) pl[i]=lower_bound(C+1,C+1+Len,pl[i])-C;
    for(int i=1;i<=Len;i++) pr[i]=lower_bound(C+1,C+1+Len,pr[i]+1)-C-1,ss[pl[i]]++,ss[pr[i]+1]--;
    for(int i=1;i<=Len;i++) ss[i]+=ss[i-1];
    memset(F,192,sizeof F);
    int pid=0;
    for(int id=1;id<Len;id++) if(ss[id]){
        pid++;gg[pid]=id;
        for(int Len=C[id];Len<C[id+1];Len++){
            hed=1,til=0;
            for(int i=1;i<=N;i++){
                while(hed<=til&&Que[hed]+Len-1<i) hed++;
                if(i+Len-1<=N){
                    B[i]=Sum[i+Len-1]-Sum[i-1];
                    while(hed<=til&&B[i]>B[Que[til]]) til--;
                    Que[++til]=i;
                }
                F[i][pid]=max(F[i][pid],B[Que[hed]]);
            }
        }
    }
    Len=pid;
    for(int i=1;i<=Q;i++) pl[i]=lower_bound(gg+1,gg+1+Len,pl[i])-gg;
    for(int i=1;i<=Q;i++) pr[i]=upper_bound(gg+1,gg+1+Len,pr[i])-gg-1;
    lg[0]=-1;
    for(int i=1;i<=Len;i++) lg[i]=lg[i>>1]+1;
    for(int i=1;i<=N;i++){
        for(int j=1;j<=Len;j++) st[0][j]=F[i][j];
        for(int j=1;j<12;j++) for(int k=1;k+(1<<j)-1<=Len;k++) st[j][k]=max(st[j-1][k],st[j-1][k+(1<<j-1)]);
        for(int t=1;t<=Q;t++) ans[t]^=(ull)(i*Get(pl[t],pr[t]));
    }
    for(int t=1;t<=Q;t++) cout<<ans[t]<<'\n';
    return 0;
}