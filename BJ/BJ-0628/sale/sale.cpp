#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fr(i,s,e) for(int i=s;i<=e;i++)
#define dfr(i,s,e) for(int i=s;i>=e;i--)
int a[5010],n,m;
pair<int,int> mp[5010];
bool cmp(pair<int,int> a,pair<int,int> b){
    if(a.first*b.second!=b.first*a.second){
        return a.first*b.second>b.first*a.second;
    }
    return a.second>b.second;
}
const int mod=998244353;
int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1)ans=(ans*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return ans;
}
bool ck(int k){
    fr(i,1,n){
        mp[i]={a[i],((k>>(i-1))&1)+1};
    }
    int res=0;
    sort(mp+1,mp+n+1,cmp);
    int p11=-1,p12=-1,p2=-1;
    int mm=m;
    fr(i,1,n){
        if(mm>=mp[i].second){
            if(mp[i].second==1){p12=p11;p11=i;}
            mm-=mp[i].second;
            res+=mp[i].first;
        }
        else if(mp[i].second==2&&p2==-1)p2=i;
    }
   // if(dp[m]!=res)cout << "dp" << k << endl;
   // cout << mp[p11].first << " " << mp[p12].first << " " << mp[p2].first << " " << mm << endl;
    if(p2==-1)return 0;

    if(p12==-1){
        if(p11==-1)return 0;
        return mp[p2].first>mp[p11].first&&mm;
    }
    if(mm)return mp[p2].first>min(mp[p11].first,mp[p12].first);
    else return mp[p2].first>mp[p11].first+mp[p12].first;
}
void solve(){
    int res=1;
    cin >> n >> m;
    fr(i,1,n){
        cin >> a[i];
        res=(res*2)%mod;
    }
    fr(i,0,(1<<n)-1){
        if(ck(i)){
                res--;
        }
    }
    cout << res << endl;
}
bool cmp2(int a,int b){
    return a>b;
}
void solve2(){
    cin >> n >> m;
    int res=1,r2=1;
    fr(i,1,n){
        cin >> a[i];
        res=(res*2)%mod;
    }
    fr(i,1,n-2)r2=(r2*2)%mod;
    sort(a+1,a+n+1,cmp2);
    fr(i,2,n){
        if(a[i]*2>a[1])res=(res-1+mod)%mod;
        fr(j,i+1,n){
            if(a[1]>=a[i]*2)continue;
            if(a[i]+a[j]<a[1]){
                res=(res-qpow(2,n-j)+mod)%mod;
            }
        }
    }
    cout << res << endl;
}
void solve3(){
    int n,m;
    cin >> n >> m;
    fr(i,1,n)cin >> a[i];
    cout << qpow(2,n) << endl;
}
void solve4(){
    int n,m;
    cin >> n >> m;
    fr(i,1,n)cin >> a[i];
    if(m&1){

    }
    else{
        cout << qpow(2,n) << endl;
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    if(c<=5){
        while(t--){
            solve();
        }
    }
    else if((7<=c&&c<=9)||(14<=c&&c<=15)){
        while(t--){
            solve2();
        }
    }
    else if(c==18||c==16){
        while(t--){
            solve3();
        }
    }
    else if((10<=c&&c<=12)||(19<=c&&c<=20)){
        while(t--){
            solve4();
        }
    }
    return 0;
}
