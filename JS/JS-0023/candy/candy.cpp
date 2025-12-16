#include<bits/stdc++.h>
#define re return
#define rep(i,n) for(int i=0;i<n;i++)
#define forn(i,a,n) for(int i=a;i<n;i++)
#define ll long long
#define int long long
#define sz(s) (int)(s.size())
#define vi vector<int>
#define fr first
#define se second
#define pb push_back
using namespace std;
int n;
int m;
int x[100010],y[100010];
pair<int,int> p[200010];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int cnt=0;
    rep(i,n){
        cin>>x[i]>>y[i];
        p[cnt++]={x[i]*2,1};
        p[cnt++]={x[i]+y[i],0};
    }
    int ans=0;
    sort(p,p+cnt);
    int mx=0;
    rep(i,cnt){
        if(p[i].se==0){
            bool f=1;
            while(1){
                if(m>=p[i].fr){
                    m-=p[i].fr;
                    ans+=2;
                }else{
                    if(m+mx>=p[i].fr){
                        m+=mx;f=0;
                        m-=p[i].fr;
                        ans++;
                        break;
                    }else{
                        break;
                    }
                }    
            }
        }else{
            if(m>=p[i].fr/2){
                m-=p[i].fr/2;
                mx=max(mx,p[i].fr/2);
                ans++;
            }
        }
    }
    cout<<ans;
    re 0;
}