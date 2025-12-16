#include<bits/stdc++.h>
using namespace std;
int const maxn=5e4+5;
typedef long long ll;
typedef unsigned long long ull;
int a[maxn],lg[maxn];
ll pre[maxn],st[maxn][20],res[maxn],val[maxn];
int getmx(int l,int r){
    int k=lg[r-l+1];
    return max(st[l][k],st[r-(1<<k)+1][k]);
}
int que[maxn],L,R;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)scanf("%d",a+i),pre[i]=st[i][0]=pre[i-1]+a[i];
    for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
    for(int j=1;j<=15;j++){
        for(int i=1;i+(1<<j)-1<=n;i++)st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
    }
    int q;
    scanf("%d",&q);
    while(q--){
        int l,r;
        scanf("%d%d",&l,&r);
        if(l==r){
            for(int i=l;i<=n;i++)val[i]=pre[i]-pre[i-l];
            L=1,R=0;
            for(int i=l;i<=n;i++){
                while(L<=R&&val[que[R]]<=val[i])R--;
                que[++R]=i;
                if(que[L]<=i-l)L++;
                if(i>=l)res[i-l+1]=val[que[L]];
            }
            for(int i=n-l+2;i<=n;i++){
                if(que[L]<i)L++;
                res[i]=val[que[L]];
            }
        }
        else{
            for(int i=1;i<=n;i++){
                res[i]=-1e18;
                for(int j=max(0,i-r);j+l<=n&&j<i;j++)res[i]=max(res[i],getmx(max(j+l,i),min(j+r,n))-pre[j]);
            }
        }
        ull ans=0;
        for(int i=1;i<=n;i++){
            ull tmp=res[i];
            ans^=(tmp*i);
        }
        printf("%llu\n",ans);
    }
}