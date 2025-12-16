#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+9,M=3e3+9;
ll n,a[N],q,ans[M][M],s[N],init[M][M],init2[N][33],tmp[N];
deque<int>que;

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin>>n;
    long long input;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    if(n<=M){
        for(int i=1;i<=n;i++)
            for(int j=1;j+i-1<=n;j++){
                ans[j][i]=s[i+j-1]-s[j-1];
            }   
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(j+i-1<=n)while(que.size() && ans[j][i]>=ans[que.back()][i]) que.pop_back();
                while(que.size() && j-que.front()+1>i) que.pop_front();
                if(j+i-1<=n)que.push_back(j);
                init[j][i]=ans[que.front()][i];
            }
            while(que.size())que.pop_back();
        }
    }else{
        for(int i=1;i<=32;i++)
            for(int j=1;j+i-1<=n;j++){
                ans[j][i]=s[i+j-1]-s[i-1];
            }   
        for(int i=1;i<=32;i++){
            for(int j=1;j<=n;j++){
                while(que.size() && ans[j][i]>=ans[que.back()][i]) que.pop_back();
                while(que.size() && j-que.front()+1>=i) que.pop_front();
                que.push_back(j);
                init[j][i]=ans[que.front()][i];
            }
            while(que.size())que.pop_back();
        }
    }
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        if(n<=M || r<=32){
            ll ans=0,tans=0;
            for(ll i=1;i<=n;i++){
                ans=LONG_LONG_MIN;
                long long mp=LONG_LONG_MIN;
                for(int j=l;j<=r;j++)
                    if(n<=M)
                        ans=max(ans,init[i][j]);
                    else ans=max(ans,init2[i][j]);
                tans=tans^(ans*i);
            }
            if(tans<0){
                unsigned long long x=tans;
                x+=(1ull<<64);cout<<x<<'\n';
            }else cout<<tans<<'\n';
        }else if(l==r){
            ll ans=0;
            for(ll i=1;i<=n;i++){
                tmp[i]=s[i+l-1]-s[i-1];
                if(i+l-1<=n){
                    while(que.size() && tmp[i]>=tmp[que.back()])que.pop_back();
                }
                while(que.size() && i-que.front()+1>l) que.pop_front();
                que.push_back(i);
                ans=ans^(i*tmp[que.front()]);
            }
            if(ans<0){
                unsigned long long x=ans;
                x+=(1ull<<64);cout<<x<<'\n';
            }else cout<<ans<<'\n';
            while(que.size()) que.pop_back();
        }
    }
    return 0;
}