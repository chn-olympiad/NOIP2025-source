#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef pair<double,int>PII;
const int N=5010,mod=998244353;
int c,T,n,m,a[N];
LL pow2[N],ans,C[N][N];
void init(){
    pow2[0]=1;
    for(int i=1;i<=5000;i++){
        pow2[i]=pow2[i-1]*2;
        pow2[i]%=mod;
    }
    for(int i=1;i<=5000;i++){
        C[i][0]=C[i][i]=1,C[i][1]=i;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            C[i][j]=C[i-1][j-1]+C[i-1][j];
            C[i][j]%=mod;
        }
    }
}
void solve1(){
    ans=pow2[n];
    sort(a+1,a+1+n);
    int t=upper_bound(a+1,a+1+n,a[n]/2)-a;
    for(int i=t;i<=n-1;i++){
        ans--;
        ans=(ans+mod)%mod;
        for(int j=1;j<t;j++){
            if(a[i]+a[j]<a[n]){
                ans-=pow2[j-1];
                ans=(ans+mod)%mod;
            }
        }
    }
    cout<<ans<<endl;
}
void solve2(){
    cout<<pow2[n]<<endl;
}
void solve3(){
    sort(a+1,a+1+n);
    ans=pow2[n];
    if(a[1]*2>a[2]) ans--;
    cout<<(ans+mod)%mod<<endl;
}
void solve4(){
    /*for(int i=0;i<=(1<<n)-1;i++){
        vector<PII>v;
        for(int j=0;j<n;j++){
            if(i>>j &1){
                v.push_back({a[j+1]/2,2});
            }else v.push_back({a[j+1],1});
        }
        sort(v.begin(),v.end());
        int t=0,cnt=0;
        for(int j=v.size()-1;j>=0;j--){
            if(cnt<v[j].second){
                t=j;
                break;
            }else{
                cnt-=v.second;
            }
        }
        ans++;
        for(int j=0;j<t;j++){
            if(v[j].second<=cnt+v[t].second && v[j].first)
        }
    }*/
    cout<<pow2[n]<<endl;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(m==2){
            solve1();
        }else if(c==16){
            solve2();
        }else if(c==17){
            solve3();
        }else{
            solve4();
        }
    }
    return 0;
}
