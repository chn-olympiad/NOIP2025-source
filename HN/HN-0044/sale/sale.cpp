#include<bits/stdc++.h>
//#indude<bits\stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5005],mx=0,w[5005],id[5005],f[25],c1[25],c2[25];
pair<int,int> aa[5005];
bool cmp(int x,int y){
    if(a[x]*2/w[x]!=a[y]*2/w[y])return a[x]*2/w[x]>a[y]*2/w[y];
    else if(a[x]!=a[y])return a[x]>a[y];
    else return x<y;
}
int calc(){
    c1[0]=c2[0]=0;int sum=0;
    for(int i=1;i<=n;i++){
        if(w[i]==1)c1[++c1[0]]=a[i],sum++;
        else c2[++c2[0]]=a[i],sum+=2;
    }
    sum=min(sum,m);
    if(c1[0])sort(c1+1,c1+c1[0]+1,greater<int>());
    if(c2[0])sort(c2+1,c2+c2[0]+1,greater<int>());
    for(int i=2;i<=c1[0];i++)c1[i]+=c1[i-1];
    for(int i=2;i<=c2[0];i++)c2[i]+=c2[i-1];
    int mx=0;
    for(int i=sum;i>=0;i-=2)if(i<=c1[0]&&(sum-i)/2<=c2[0])mx=max(mx,((i==0)?0:c1[i])+((sum-i==0)?0:c2[(sum-i)/2]));
    for(int i=sum-1;i>=0;i-=2)if(i<=c1[0]&&(sum-1-i)/2<=c2[0])mx=max(mx,((i==0)?0:c1[i])+((sum-1-i==0)?0:c2[(sum-i-1)/2]));
    return mx;
}
void solve0(){
    while(t--){
        cin>>n>>m;int ans=0;
        for(int i=1;i<=n;i++)cin>>a[i],id[i]=i;
        for(int i=0;i<(1ll<<n);i++){
            for(int j=1;j<=n;j++)w[j]=((i&(1ll<<(j-1)))?2:1);
            int mx=calc();
            sort(id+1,id+n+1,cmp);int sum=0,sy=m;
            for(int j=1;j<=n;j++)if(sy>=w[id[j]])sy-=w[id[j]],sum+=a[id[j]];
            if(sum==mx)ans++;
        }
        cout<<ans<<'\n';
    }
}
int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod,b>>=1;
    }
    return ans;
}
void solve1(){
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        cout<<qpow(2,n)<<'\n';
    }
}
void solve2(){
    while(t--){
        cin>>n>>m;int mn=1e18,mn2=1e18;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(mn==1e18||a[i]<mn)mn2=mn,mn=a[i];
            else if(mn2==1e18||a[i]<mn2)mn2=a[i];
        }
        if(n==1)cout<<"2\n";
        else if(mn<mn2&&mn*2>mn2)cout<<qpow(2,n)-1<<'\n';
        else cout<<qpow(2,n)<<'\n';
    }
}
bool cmp2(pair<int,int> x,pair<int,int> y){
    if(x.first!=y.first)return x.first>y.first;
    return x.second<y.second;
}
void solve3(){
    while(t--){
        cin>>n>>m;int ans=0;
        for(int i=1;i<=n;i++)cin>>aa[i].first,aa[i].second=i;
        sort(aa+1,aa+n+1,cmp2);
        for(int i=2;i<=n;i++){
            if(aa[i].first*2>aa[1].first){
                int r=n+1;
                while(r>i+1&&aa[r-1].first+aa[i].first<aa[1].first)r--;
                if(r!=n+1)(ans+=qpow(2,n-r+1)-1)%=mod;
            }
            else{
                int r=i;
                while(r<n&&aa[r+1].first+aa[i].first>aa[1].first)r++;
                if(r!=i)(ans+=qpow(2,n-r)*(qpow(2,r-i)-1))%=mod;
            }
        }
        for(int i=2;i<=n;i++)if(aa[i].first*2>aa[1].first)(ans+=1)%=mod;
        cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    if(c<=5)solve0();
    else if(c==16||c==18)solve1();
    else if(c==17)solve2();
    else if(c>=7&&c<=9||c==14||c==15)solve3();
    return 0;
}
/*
10:00-12:05
11:00 32pts
12:05 52pts
*/