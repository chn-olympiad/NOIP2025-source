#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+10,LM=35,B=30;
ll f[LM][N],mx[N/B+10][N/2];int bel[N],pl[N],pr[N];
ll a[N],b[N],c[N],res[N];int n,q;
void calc(int len){
    ll sum=0;
    for(int i=1;i<=n;i++) b[i]=-1e18;
    for(int i=1;i<len;i++) sum+=a[i];
    for(int i=len;i<=n;i++) sum+=a[i],b[i-len+1]=sum,sum-=a[i-len+1];
    deque<int> dq;
    for(int i=1;i<=n;i++){
        if(dq.size()){
            if(dq.front()+len-1<i) dq.pop_front();
        }
        while(dq.size()){
            if(b[dq.back()]<b[i]) dq.pop_back();
            else break;
        }dq.push_back(i);c[i]=b[dq.front()];
    }
}
void get(int x){
    if(x<=33){
        for(int i=1;i<=n;i++) res[i]=max(res[i],f[x][i]);
    }else{
        calc(x);
        for(int i=1;i<=n;i++) res[i]=max(res[i],c[i]);
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    for(int i=1;i<=n;i++) bel[i]=(i-1)/B+1;
    for(int i=1;i<=bel[n];i++) pl[i]=(i-1)*B+1,pr[i]=min(n,i*B);
    for(int i=1;i<=33;i++){
        calc(i);
        for(int j=1;j<=n;j++) f[i][j]=c[j];
    }
    if(n<=12000){
    memset(mx,0xc0,sizeof(mx));
    for(int i=1;i<=n;i++){
        calc(i);
        for(int j=1;j<=n;j++) mx[bel[i]][j]=max(mx[bel[i]][j],c[j]);
    }
    }
    for(int i=1;i<=q;i++){
        memset(res,0xc0,sizeof(res));
        int l,r;cin>>l>>r;
        int L=bel[l],R=bel[r];
        if(L==R){
            for(int j=l;j<=r;j++) get(j);
        }else{
            for(int j=l;j<=pr[L];j++) get(j);
            for(int j=pl[R];j<=r;j++) get(j);
            for(int j=L+1;j<=R-1;j++){
                for(int k=1;k<=n;k++) res[k]=max(res[k],mx[j][k]);
            }
        }
        ull ans=0;
        for(int j=1;j<=n;j++) ans^=(ull)((ull)(res[j])*j);
        cout<<ans<<endl;
    }
    return 0;
}