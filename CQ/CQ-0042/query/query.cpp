//12:49 15
//12:52 30
//12:57 40
#include<bits/stdc++.h>
using namespace std;
#define PII pair<int,int>
#define PLL pair<ll,ll>
#define fi first 
#define se second 
using ll=long long;
using ull=unsigned long long;
#define FILE_NAME "query"
// #define Judge_Online
// #define TEST_FOR_MS
bool mst;
const int N=5e4+5,M=1055;
int n,m,a[N],ans[3005][3005],ans2[N][40],S[N],l[M],r[M];
int q[N],hd,tl;
ull ans3[N];
bool vis[N];
void Main(){
    cin>>n;
    for(int i=1;i<=n;i++)   cin>>a[i],S[i]=S[i-1]+a[i];
    cin>>m;bool f=1;
    for(int i=1;i<=m;i++)   cin>>l[i]>>r[i],f&=(l[i]==r[i]),vis[l[i]]=1;
    if(n<=3000){
        for(int L=1;L<=n;L++){
            hd=1,tl=0;
            for(int i=1;i<=n;i++){
                while(hd<=tl&&q[hd]+L-1<i)  hd++;
                if(i+L-1<=n){
                    int j=i+L-1,s=S[j]-S[i-1];
                    while(hd<=tl&&S[q[tl]+L-1]-S[q[tl]-1]<=s)   tl--;
                    q[++tl]=i;
                }
                // cerr<<i<<" "<<L<<" "<<q[hd]<<" "<<S[q[hd]+L-1]-S[q[hd]-1]<<"\n";
                ans[i][L]=S[q[hd]+L-1]-S[q[hd]-1];
            }
        }
        // for(int i=1;i<=n;i++){
        //     for(int j=1;j<=n;j++)   cerr<<ans[i][j]<<" ";
        //     cerr<<"\n";
        // }
        for(int i=1;i<=m;i++){
            ull ANS=0;
            for(int j=1;j<=n;j++){
                ll tmp=-0x3f3f3f3f3f3f3f3f;
                for(int k=l[i];k<=r[i];k++) tmp=max(tmp,(ll)ans[j][k]);
                ANS^=(ull)(j)*tmp;
            }
            cout<<ANS<<"\n";
        }
    }else{
        if(f){
            // cerr<<"1\n";
            for(int L=1;L<=n;L++){
                if(!vis[L]) continue;
                hd=1,tl=0;
                for(int i=1;i<=n;i++){
                    while(hd<=tl&&q[hd]+L-1<i)  hd++;
                    if(i+L-1<=n){
                        int j=i+L-1,s=S[j]-S[i-1];
                        while(hd<=tl&&S[q[tl]+L-1]-S[q[tl]-1]<=s)   tl--;
                        q[++tl]=i;
                    }
                    // cerr<<i<<" "<<L<<" "<<q[hd]<<" "<<S[q[hd]+L-1]-S[q[hd]-1]<<"\n";
                    ans3[L]^=(ull(i)*(ull(S[q[hd]+L-1])-ull(S[q[hd]-1])));
                }
            }
            // for(int i=1;i<=n;i++){
            //     for(int j=1;j<=n;j++)   cerr<<ans[i][j]<<" ";
            //     cerr<<"\n";
            // }
            for(int i=1;i<=m;i++)   cout<<ans3[l[i]]<<"\n";
        }else{
            for(int L=1;L<=32;L++){
                hd=1,tl=0;
                for(int i=1;i<=n;i++){
                    while(hd<=tl&&q[hd]+L-1<i)  hd++;
                    if(i+L-1<=n){
                        int j=i+L-1,s=S[j]-S[i-1];
                        while(hd<=tl&&S[q[tl]+L-1]-S[q[tl]-1]<=s)   tl--;
                        q[++tl]=i;
                    }
                    // cerr<<i<<" "<<L<<" "<<q[hd]<<" "<<S[q[hd]+L-1]-S[q[hd]-1]<<"\n";
                    ans2[i][L]=S[q[hd]+L-1]-S[q[hd]-1];
                }
            }
            // for(int i=1;i<=n;i++){
            //     for(int j=1;j<=n;j++)   cerr<<ans[i][j]<<" ";
            //     cerr<<"\n";
            // }
            for(int i=1;i<=m;i++){
                ull ANS=0;
                for(int j=1;j<=n;j++){
                    ll tmp=-0x3f3f3f3f3f3f3f3f;
                    for(int k=l[i];k<=r[i];k++) tmp=max(tmp,(ll)ans2[j][k]);
                    ANS^=(ull)(j)*tmp;
                }
                cout<<ANS<<"\n";
            }
        }
    }
}
bool med;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
#ifndef Judge_Online
#ifndef TEST_FOR_MS
    freopen(FILE_NAME".in","r",stdin);
    freopen(FILE_NAME".out","w",stdout);
#else
    string x;cin>>x;
    freopen((FILE_NAME"/"FILE_NAME+x+".in").c_str(),"r",stdin);
    freopen(FILE_NAME".out","w",stdout);
#endif
#endif
    cerr<<fixed<<setprecision(6)<<abs(&med-&mst)/1024.0/1024.0<<"MB\n";
    double st=clock();
    Main();
    cerr<<fixed<<setprecision(6)<<(clock()-st)/CLOCKS_PER_SEC<<"s\n";
}