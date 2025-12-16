#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
int mi2[5005];
int C[5005][5005];
void slv2(){
int cnt=0;
        int n,m;
        cin>>n>>m;
        vector<pair<int,pair<int,int> > >vct(n);
        for(int i=0;i<n;i++)cin>>vct[i].first,vct[i].second.second=i;
        sort(vct.begin(),vct.end());
        for(int i=0;i<(1<<n);i++){
            //cout<<i<<'\n';
            for(int j=0;j<n;j++)vct[j].second.first=1+((i>>j)&1);
            sort(vct.begin(),vct.end(),[&](auto a,auto b){
                if(a.first*b.second.first!=b.first*a.second.first)return a.first*b.second.first>b.first*a.second.first;
                else if(a.first!=b.first)return a.first>b.first;
                return a.second.second<b.second.second;
            });
            //cout<<i<<'\n';
            long long sm=0;int m4=m;
            for(int j=0;j<n;j++){
                if(m4>=vct[j].second.first){
                    m4-=vct[j].second.first;
                    sm+=vct[j].first;
                }
            }
            vector<long long>x1,x2;
            for(int j=0;j<n;j++){
                if(vct[j].second.first==1)x1.push_back(vct[j].first);
                else x2.push_back(vct[j].first);
            }
            if(!x1.empty())sort(x1.begin(),x1.end(),greater<int>());x1.insert(x1.begin(),0);
            if(!x2.empty())sort(x2.begin(),x2.end(),greater<int>());x2.insert(x2.begin(),0);
            for(int j=1;j<x1.size();j++)x1[j]+=x1[j-1];
            for(int j=1;j<x2.size();j++)x2[j]+=x2[j-1];
            long long mx_ans=0;
            for(int j=0;j<x2.size();j++)if(j*2<=m)mx_ans=max(mx_ans,x2[j]+x1[min(m-j*2,(int)(x1.size()-1))]);
            if(sm==mx_ans)cnt++;
            sort(vct.begin(),vct.end(),[&](auto a,auto b){
                return a.second.second<b.second.second;
            });
        }
        cout<<cnt<<'\n';
}
void slv(){
    int n,m;
    cin>>n>>m;
    vector<int>vct(n);
    for(int i=0;i<n;i++)cin>>vct[i];
    sort(vct.begin(),vct.end());
    vct.push_back(2000000004);
    //for(int i=0;i<=n;i++)cout<<vct[i]<<' ';cout<<'\n';
    int ans=1;
    for(int i=0;i<n;i++)ans=2*ans%mod;
    for(int i=1;i<n;i++){
        int R=0;
        for(int j=i;j<n;j++){
            if(vct[j]<vct[i]*2)R=j;
            else break;
        }
        if(m-2<n-R-1)continue;
        int L=i+1;
        while(vct[L]==vct[i])L++;
        if(L<=R){
            //cout<<"#"<<i<<' '<<L<<' '<<R<<'\n';
            int xs=1;
            int nw_ans=C[n-i-1][m-2-(n-R-1)];
            //cout<<nw_ans<<'\n';
            if(m-2-(n-R-1)-(R-L+1)>=0)nw_ans-=C[n-i-1-(R-L+1)][m-2-(n-R-1)-(R-L+1)];
            if(nw_ans<0)nw_ans+=mod;
            ans-=1ll*xs*nw_ans%mod;
            //cout<<nw_ans<<'\n';
            if(ans<0)ans+=mod;
        }
        for(int j=0;j<i;j++){
            while(vct[L]<=vct[j]+vct[i])L++;
            //cout<<i<<' '<<j<<' '<<L<<' '<<R<<'\n';
            if(L>R)break;
            int xs=mi2[j];
            int nw_ans=C[n-i-1][m-2-(n-R-1)];
            //cout<<nw_ans<<'\n';
            if(m-2-(n-R-1)-(R-L+1)>=0)nw_ans-=C[n-i-1-(R-L+1)][m-2-(n-R-1)-(R-L+1)];
            if(nw_ans<0)nw_ans+=mod;
            ans-=1ll*xs*nw_ans%mod;
            //cout<<nw_ans<<'\n';
            if(ans<0)ans+=mod;
        }
    }
    cout<<ans<<'\n';
}
int main(){
    mi2[0]=1;
    for(int i=1;i<=5004;i++)mi2[i]=mi2[i-1]*2%mod;
    for(int i=0;i<5005;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++){
            C[i][j]=C[i-1][j]+C[i-1][j-1];
            if(C[i][j]>=mod)C[i][j]-=mod;
        }
    }
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,tc;
    cin>>c>>tc;
    if(c>5)while(tc--)slv();
    else while(tc--)slv2();
    return 0;
}