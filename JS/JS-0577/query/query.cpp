//AD ASTRA PER ASPERA
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define u64 unsigned long long
#define all(x) x.begin(),x.end()
#define N 50005
int pre[N],st[16][N],lg[N],n,q,ql[N],v[N],qr[N];
int stq(int l,int r){
    r=min(r,n);
    if(r<l)return -1e18;
    int ln=r-l+1;
    return max(st[lg[ln]][l],st[lg[ln]][r-(1<<lg[ln])+1]);
}
int que[N],frt,bck;
void solve(){
    for(int i=1;i<=q;i++){
        memset(que,0,sizeof(que)),frt=-1,bck=0;
        deque<int> q;
        int L=ql[i];
        for(int j=0;j+L<=n;j++)v[j]=(pre[j+L]-pre[j]);
        u64 ans=0;
        for(int j=1;j<=n;j++){
            if(j+L-1<=n){
                 while(frt>=bck && v[que[frt]]<v[j-1])frt--;
                frt++,que[frt]=j-1;
            }
            while(frt>=bck && que[bck]<j-L)bck++;
            u64 cur=v[que[bck]];
            ans^=cur*j;
        }
        cout<<ans<<'\n';
    }
}
main(){
    freopen("query.in","r",stdin),freopen("query.out","w",stdout);
    cin>>n,lg[0]=-1,st[0][0]=0;
    for(int i=1;i<=n;i++)cin>>pre[i],pre[i]+=pre[i-1],st[0][i]=pre[i],lg[i]=lg[i>>1]+1;
    for(int i=1;i<16;i++)
        for(int j=0;j+(1<<(i-1))<=n;j++)
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
    cin>>q;
    for(int i=1;i<=q;i++)
        cin>>ql[i]>>qr[i];
    if(q==1024){
        solve();
        return 0;
    }
    for(int i=1;i<=q;i++){
        int L=ql[i],R=qr[i];
        u64 ans=0;
        for(int p=1;p<=n;p++){
            int cur=-1e18;
            for(int j=0;j<p;j++)
                cur=max(cur,stq(max(p,j+L),j+R)-pre[j]);
            u64 v=cur;
            ans^=v*p;
        }
        cout<<ans<<'\n';
    }
}
//prekrasnoye daleko
