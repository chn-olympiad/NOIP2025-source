#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
bool s1;
int n, qq, a[N], ql[N], qr[N], S[N], q[N], L, R, id[N], cnt, tans[N], rk[N], anss[N], t[N], s[N];
unsigned int rans[N];
vector <int> v[N], qv[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1; i<=n; i++)cin>>a[i];
    for(int i=1; i<=n; i++)s[i]=s[i-1]+a[i];
    cin>>qq;
    int flg=0;
    for(int i=1; i<=qq; i++)cin>>ql[i]>>qr[i],S[ql[i]]++,S[qr[i]+1]--, flg&=(ql[i]==qr[i]);
    for(int i=1; i<=n; i++)S[i]+=S[i-1];
    if(flg){
        for(int id=1; id<=qq; id++){
            int i=ql[id];
            for(int j=i; j<=n; j++)t[j]=s[j]-s[j-i];
            // cout<<'\n';
            L=1, R=0;
            unsigned int res=0;
            for(int j=1; j<=n; j++){
                while(L<=R&&q[L]<j)L++;
                if(j+i-1<=n)while(L<=R&&t[j+i-1]>=t[q[R]])R--;
                q[++R]=j+i-1;
                res^=((unsigned int)j*t[q[L]]);
            }
            cout<<res<<'\n';
        }
        return 0;
    }
    for(int i=1; i<=n; i++)if(S[i]){
        id[i]=++cnt;rk[cnt]=i;
        v[cnt].push_back(0);
        for(int j=i; j<=n; j++)t[j]=s[j]-s[j-i];
        // cout<<'\n';
        L=1, R=0;
        for(int j=1; j<=n; j++){
            while(L<=R&&q[L]<j)L++;
            if(j+i-1<=n)while(L<=R&&t[j+i-1]>=t[q[R]])R--;
            q[++R]=j+i-1;
            v[cnt].push_back(t[q[L]]);
            // cout<<t[q[L]]<<' ';
        }
        // cout<<'\n';
    }
    for(int i=1; i<=cnt; i++){
        int mx=0;
        memset(anss,0xcf,sizeof anss);
        for(int i=1; i<=cnt; i++)qv[i].clear();
        for(int j=1; j<=qq; j++)if(ql[j]==rk[i]){
            mx=max(mx,id[qr[j]]);
            qv[id[qr[j]]].push_back(j);
        }
        for(int j=i; j<=mx; j++){
            for(int k=1; k<=n; k++)anss[k]=max(anss[k],v[j][k]);
            for(auto y:qv[j]){
                for(unsigned int k=1; k<=n; k++)rans[y]^=(k*anss[k]);
            }
        }
    }
    for(int i=1; i<=qq; i++)cout<<rans[i]<<'\n';
    return 0;
}