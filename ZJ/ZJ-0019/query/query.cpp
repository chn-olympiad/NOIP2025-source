#include<bits/stdc++.h>
#define mkp make_pair
using namespace std;
const int maxn=50005;
typedef long long LL;
typedef unsigned long long ull;
int N,A[maxn],Q,Que[maxn],hed,til;
LL Sum[maxn],B[maxn],F[maxn][1028];
int C[maxn],Len,pl[maxn],pr[maxn],lg[maxn];
LL st[12][maxn];
pair<LL,int> st2[20][maxn];
ull ans[maxn];
LL Get(int L,int R){
    int p=lg[R-L+1];
    return max(st[p][L],st[p][R-(1<<p)+1]);
}
pair<LL,int> Get2(int L,int R){
    int p=lg[R-L+1];
    return max(st2[p][L],st2[p][R-(1<<p)+1]);
}
int ss[maxn],gg[maxn];
int Pre[maxn],Suf[maxn],stk[maxn],len;
int ppr[maxn];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>N;
    lg[0]=-1;
    bool ff=1,ff2=1;
    for(int i=1;i<=N+2;i++) lg[i]=lg[i>>1]+1;
    for(int i=1;i<=N;i++) cin>>A[i],Sum[i]=Sum[i-1]+A[i];
    for(int i=0;i<=N;i++) st2[0][i]=mkp(Sum[i],i);
    for(int j=1;j<19;j++) for(int k=1;k+(1<<j)-1<=N;k++) st2[j][k]=max(st2[j-1][k],st2[j-1][k+(1<<j-1)]);
    stk[0]=-1e9;
    for(int i=0;i<=N;i++){
        while(len&&Sum[i]<Sum[stk[len]]) len--;
        Pre[i]=stk[len];stk[++len]=i;
    }
    len=0;stk[0]=1e9;
    for(int i=N;i>=0;i--){
        while(len&&Sum[i]>Sum[stk[len]]) len--;
        Suf[i]=stk[len];stk[++len]=i;
    }
    cin>>Q;
    for(int i=1;i<=Q;i++){
        cin>>pl[i]>>pr[i];
        ff&=pl[i]==pr[i];
        ff2&=pr[i]<=32;
        C[++Len]=pl[i];
        C[++Len]=pr[i]+1;
    }
    sort(C+1,C+1+Len);Len=unique(C+1,C+1+Len)-C-1;
    for(int i=1;i<=Len;i++) pl[i]=lower_bound(C+1,C+1+Len,pl[i])-C;
    for(int i=1;i<=Len;i++) pr[i]=lower_bound(C+1,C+1+Len,pr[i]+1)-C-1,ss[pl[i]]++,ss[pr[i]+1]--;
    for(int i=1;i<=Len;i++) ss[i]+=ss[i-1];
    memset(F,192,sizeof F);
    int pid=0;
    if(N<=30000||ff||ff2){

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
    }
    else{
    for(int id=1;id<Len;id++) if(ss[id]){
        pid++;gg[pid]=id;
        int ll=C[id],rr=C[id+1]-1;
        for(int i=1;i<=N;i++){
            int lst=i+ll-1;LL ret=-1e18;
            for(int tt=min({N,i+rr-1}),j=max(rr+Pre[i-1]+1,i+ll-1);j<=tt;j++){
                if(Suf[j]-i+1<=rr) continue;
                for(int k=lst;k<=j;k++) F[k][pid]=max(F[k][pid],Sum[j]-Sum[i-1]);
                ret=max(ret,Sum[j]-Sum[i-1]);
                lst=j+1;
            }
            B[i]=ret;
        }
            {
                hed=1,til=0;int Len=ll;
                for(int i=1;i<=N;i++){
                    while(hed<=til&&Que[hed]+Len-1<i) hed++;
                    if(i+Len-1<=N){
                        while(hed<=til&&B[i]>B[Que[til]]) til--;
                        Que[++til]=i;
                    }
                    F[i][pid]=max(F[i][pid],B[Que[hed]]);
                }
            }
    }
    }
    Len=pid;
    for(int i=1;i<=Q;i++) pl[i]=lower_bound(gg+1,gg+1+Len,pl[i])-gg;
    for(int i=1;i<=Q;i++) pr[i]=upper_bound(gg+1,gg+1+Len,pr[i])-gg-1;
    lg[0]=-1;
    for(int i=1;i<=N;i++){
        for(int j=1;j<=Len;j++) st[0][j]=F[i][j];
        for(int j=1;j<12;j++) for(int k=1;k+(1<<j)-1<=Len;k++) st[j][k]=max(st[j-1][k],st[j-1][k+(1<<j-1)]);
        for(int t=1;t<=Q;t++) ans[t]^=(ull)(i*Get(pl[t],pr[t]));
    }
    for(int t=1;t<=Q;t++) cout<<ans[t]<<'\n';
    return 0;
}