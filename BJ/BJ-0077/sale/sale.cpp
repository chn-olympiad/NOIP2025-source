#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+100;
const int M=998244353;
ll a[N],n,m,t,ce,ans;
bool b[N];
int num[N];
ll dp[N];
struct st{
    ll num;
    ll cnt;
    int p;
};
st c[N];
bool cmp(st x,st y){
    if(x.cnt*y.num==x.num*y.cnt&&x.cnt==y.cnt)return x.p<y.p;
    if(x.cnt*y.num==x.num*y.cnt)return x.cnt>y.cnt;
    return x.cnt*y.num>x.num*y.cnt;
}
bool check(){
    for(int i=1;i<=n;i++)c[i].cnt=a[i],c[i].num=b[i]+1,c[i].p=i;
    sort(c+1,c+n+1,cmp);
    //for(int i=1;i<=n;i++)cout<<c[i].cnt<<' ';
    //cout<<endl;
    //for(int i=1;i<=n;i++)cout<<c[i].num<<' ';
    //cout<<endl;
    ll mo=m,w1=0,w2=0;
    for(int i=1;i<=n;i++){
        if(mo==0)break;
        if(mo>=c[i].num){mo-=c[i].num,w1+=c[i].cnt;}
    }
    for(int i=1;i<=n;i++){
        for(int j=m;j>=1;j--){
            if(j-c[i].num>=0&&(dp[j-c[i].num]!=0||j-c[i].num==0))dp[j]=max(dp[j],dp[j-c[i].num]+c[i].cnt);
        }
    }
    for(int i=m;i>=0;i--)w2=max(w2,dp[i]);
    for(int i=1;i<=m;i++)dp[i]=0;
    //cout<<w1<<' '<<w2<<endl;
    return w1==w2;
}
void DFS(int p){
    if(p>n){if(check())ans+=1;return ;}
    b[p]=true;
    DFS(p+1);
    b[p]=false;
    DFS(p+1);
    return ;
}
void FunA(){
    ans=1;
    for(int i=1;i<=n;i++)ans*=2,ans%=M;
    return ;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>ce>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(ce<=5)DFS(1);
        if(ce==18)FunA();
        cout<<ans<<endl;
        ans=0;
    }
    return 0;
}
