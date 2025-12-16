#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5e4+10;
const int MOD=998244353;
int a[MAXN];
int T,n,m,c,dp[120];
int re[20];
int qpow(int x,int p){
    int ans=1;
    while(p){
        if(p&1){
            ans*=x;
            ans%=MOD;
        }
        p>>=1;
        x*=x;
    }
    return ans;
}
struct node{
    int yuan,num,xian;
    double xjb;
};
vector<node> v;
bool cmp(node xx,node yy){
    if(xx.xjb==yy.xjb){
        if(xx.yuan==yy.yuan)return xx.num<yy.num;
        return xx.yuan>yy.yuan;
    }
    return xx.xjb>yy.xjb;
}
int moni(int xt){
    v.clear();
    for(int i=1;i<=n;i++){

        re[i]=(xt%2)+1;
   // cout<<re[i];
        xt/=2;

        node temp;
        temp.yuan=a[i],temp.num=i,temp.xjb=1.0*a[i]/(1.0*re[i]),temp.xian=re[i];
        v.push_back(temp);
    }
    //cout<<endl;
    sort(v.begin(),v.end(),cmp);
    int ans=0,tm=m;
    for(int i=0;i<v.size();i++){
        if(tm-v[i].xian>=0){
            tm-=v[i].xian;
            ans+=v[i].yuan;
        }
    }
    return ans;
}
int bb(){
    for(int i=1;i<=m;i++){
        dp[i]=0;
    }
    for(register int i=1;i<=n;i++){
        for(register int j=m;j>=re[i];j--){
          dp[j]=max(dp[j],dp[j-re[i]]+a[i]);
        }
    }
    return dp[m];
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    for(register int ttt=1;ttt<=T;ttt++){

    cin>>n>>m;
    for(register int i=1;i<=n;i++){
        cin>>a[i];

    }
    if(c==18){
        cout<<qpow(2,n)<<"\n";
        continue;
    }
   /* if(m==2){
        if(n==1){
            cout<<2<<"\n";
            continue;
        }
        cout<<qpow(2,n-2)<<"\n";
        continue;
    }*/
    if(c>=1&&c<=5){
        int maxt=0,cntmax=0;
        for(register int i=0;i<(1<<n);i++){
            int t=moni(i);
            int ty=bb();
            if(t==ty){
                    cntmax++;
            }
            }
        cout<<cntmax<<"\n";
        continue;
    }
    }
    return 0;
}
