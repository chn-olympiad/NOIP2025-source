#include <bits/stdc++.h>
using namespace std;
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); i ++ )
#define DF(i, a, b) for (int i = (a); i >= (b); i -- )
inline void chkmin(int& a, int b) { if (a > b) a = b; }
inline void chkmax(int& a, int b) { if (a < b) a = b; }
const int N=1000010,mod=998244353;
int n,a[N],col[N],ini,m,p2[N];
int fac[N],invfac[N];
int qmi(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod,b>>=1;    }return res;
}
void init(){
    fac[0]=invfac[0]=1;
    F(i,1,N-1){
        fac[i]=fac[i-1]*i%mod;
    }
    invfac[N-1]=qmi(fac[N-1],mod-2);
    DF(i,N-2,1)invfac[i]=invfac[i+1]*(i+1)%mod;
}
int C(int a,int b){
    if(a<0||b<0||a<b)return 0;
    return fac[a]*invfac[a-b]%mod*invfac[b]%mod;
}

void solveB(){
    //cout<<"!! "<<p2[n]<<"\n";
    int res=0,m=ini;
    F(c1,0,n){
        int c2=n-c1;
        int buy1=min(m,c1);
        int buy2=(m-buy1)/2;
        //cout<<"buy1 = "<<buy1<<", m = "<<m<<endl;
        if(m%2!=buy1%2){
                //cout<<"!!"<<endl;
            F(b1,1,n-c1+1){
                int b2=n-c1-buy2;//b2=-b2;
                if(b2<1||b2>n)continue;
                if(b2>=b1)continue;
                if(a[b2]<=a[b1])continue;
                //cout<<"b2<b1, b1="<<b1<<", b2="<<b2<<", c1="<<c1<<endl;
                //cout<<"ok"<<endl;
                res+=C(n-b1,buy1-1); res%=mod;
            }
            F(b2,1,n){
                F(b1,1,b2-1){
                    if(a[b2]<=a[b1])continue;
                    res+=C(n-b2,buy2)*C(b2-b1-1,c1-(n-b2-buy2)-1); res%=mod;
                }
                /*
                int b1=n-c1-buy2;
                if(b1<1||b1>n)continue;
                if(b1>=b2)continue;
                if(a[b2]<=a[b1])continue;
                //cout<<"b2>b1, b1="<<b1<<", b2="<<b2<<", c1="<<c1<<endl;
                //cout<<"ok"<<endl;
                res+=C(n-b2,buy2);res%=mod;*/
            }
        }
    }
    cout<<(p2[n]-res+mod)%mod<<"\n";
}
void solve2() {
    int res=0;
    F(i,1,n) {
        int big2=n;
        if(i==n)big2=n-1;
        if(a[big2]<2*a[i]&&a[big2]>a[i])res++;
    }
    F(i,1,n)
        F(j,i+1,n) {
            int big2=0;
            if(j==n&&i==n-1)big2=n-2;
            else if(j==n)big2=n-1;
            else big2=n;
            if(a[big2]<a[j]*2&&a[i]+a[j]<a[big2])res+=p2[i-1],res%=mod;
            else if(a[big2]>=a[j]*2&&a[i]+a[j]>a[big2])res+=p2[i-1],res%=mod;
            //j biggest 1,i second biggest 1
        }
    cout<<(p2[n]-res+mod)%mod<<"\n";
}
int dp[N];
int beibao(){
    m=ini;
    F(i,0,m)dp[i]=0;
    F(i,1,n)
        DF(j,m,col[i]) chkmax(dp[j],dp[j-col[i]]+a[i]);
    int res=0;
    F(i,0,m)chkmax(res,dp[i]);
    return res;
}
void solve(){
    //init();
    cin>>n>>ini;
    int flg=1;
    F(i,1,n)cin>>a[i],flg&=a[i]>500000000; sort(a+1,a+n+1);

    if(flg==1){
            //cout<<"!!!!"<<endl;
        solveB();
    return;
    }
    if(ini==2){
        solve2();
        return;
    }
    if(n>10) return cout<<qmi(2,n)<<"\n",void();
    int res=0;
    F(i,0,(1<<n)-1){
        F(j,1,n) col[j]=(i>>(j-1)&1)+1;
        int best=beibao(),cur=0;
        vector<int> v1,v2;
        int ok=1;
        F(j,1,n)if(col[j]==1)v1.push_back(a[j]);else v2.push_back(a[j]); m=ini;
        while(m>0&&(v1.size()||v2.size())) {
            if(!v1.size()){if(m>=2){m-=2;cur+=v2.back();v2.pop_back();}else break;}
            else if(!v2.size()){if(m>=1)m--,cur+=v1.back(),v1.pop_back();else break;}
            else {
                if(v1.back()>v2.back()/2&&m>=1)m--,cur+=v1.back(),v1.pop_back();
                else if(v1.back()<=v2.back()/2&&m>=2)m-=2,cur+=v2.back(),v2.pop_back();
                else if(m>=1)m--,cur+=v1.back(),v1.pop_back();
                else break;
            }
            /*
            if(!v1.size()){if(m>=2){m-=2,v2.pop_back();}else break;}
            else if(!v2.size()){if(m>=1)m--,v1.pop_back();else break;}
            else {
                if(m==2&&v1.size()&&v2.size()) {
                    if(v1.size()==1&&v1.back()>v2.back()/2&&v1.back()<v2.back()){ok=0;break;}

                    else if(v1.size()>=2&&v1.back()+v1[(int)v1.size()-2]<v2.back()&&v1.back()>v2.back()/2){ok=0;break;}

                }
                if(v1.back()>v2.back()/2&&m>=1)m--,v1.pop_back();
                else if(v1.back()<=v2.back()/2&&m>=2)m-=2,v2.pop_back();
                else if(m>=1)m--,v1.pop_back();
                else break;
            }*/
        }int cntc=0;F(i,1,n)cntc+=col[i]==1;
        /*if(cur!=best){
                cout<<"cntc = "<<cntc<<endl;
            F(i,1,n)cout<<col[i]<<" ";cout<<endl;
            cout<<"cur, best: "<<cur<<", "<<best<<endl;
        }*/
        //if(ok==1){
        //    F(i,1,n)cout<<col[i]<<" ";cout<<endl;
        //}
        //if(cur!=best){cout<<"m = "<<m<<endl;F(i,1,n)cout<<col[i]<<" ";cout<<endl;cout<<"cur="<<cur<<", best="<<best<<endl;}
        res+=cur==best;
    }
    cout<<res<<"\n";
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    //cout<<C(5,3)<<"\n";
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    p2[0]=1;
    F(i,1,N-1)p2[i]=p2[i-1]*2%mod;
    int c, T;
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
