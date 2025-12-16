#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10,M=1025,inf=1e12;
int n,q,flag1=1,head,top,res[N],a[N],sum[N],ans[N],stk[N];
unsigned long long tmp,t;
__int128 mod=1;
struct S{int l,r,id;}Q[M];
void write(){
    tmp=0;
    for(__int128 j=1;j<=n;j++){
        if(ans[j]<0)t=(ans[j]*j%mod+mod)%mod;
        else t=ans[j]*j%mod;
        tmp=tmp^t;
    }
    cout<<tmp<<"\n";
    return;
}
signed main(){
    // freopen("1.in","r",stdin);
    // freopen("1.out","w",stdout);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=64;i++)mod=mod*2;
    for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>Q[i].l>>Q[i].r,Q[i].id=i;
        if(Q[i].l!=Q[i].r)flag1=0;
    }
    if(flag1){
        for(int i=1;i<=q;i++){
            for(int j=1;j<=n-Q[i].l+1;j++)res[j]=sum[j+Q[i].l-1]-sum[j-1];
            ans[1]=res[1],head=1,stk[top=1]=1;
            for(int j=2;j<=n;j++){
                while(j-stk[head]+1>=Q[i].l&&head<=top)head++;
                if(j<=n-Q[i].l+1){
                    while(res[j]>res[stk[top]]&&head<=top)top--;
                    stk[++top]=j;
                }
                ans[j]=res[stk[head]];
            }
            write();
        }
        return 0;
    }
    for(int i=1;i<=q;i++){
        for(int j=1;j<=n;j++)ans[j]=-inf;
        for(int j=1;j<=n;j++){
            int num=-inf;
            for(int k=Q[i].r;k>=1;k--){
                if(j+k-1>n)continue;
                int tmp=sum[j+k-1]-sum[j-1];
                if(k>=Q[i].l)num=max(num,tmp);
                ans[j+k-1]=max(ans[j+k-1],num);
            }
        }
        write();
    }
    return 0;
}
/*

*/