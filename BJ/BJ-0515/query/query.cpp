#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
const int N=3000+10;__int128 MOD;
int val[N][N],n,a[N],pre[N],v[N];deque<int>q;
void solve(){
    for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=n;i++){
        while(q.size())q.pop_back();
        //cout<<i<<"        ";
        for(int j=1;j<=n;j++){
            if(j+i-1<=n){
                v[j]=pre[j+i-1]-pre[j-1];
                while(q.size()&&v[q.back()]<v[j])q.pop_back();
                q.push_back(j);
            }
            while(q.size()&&q.front()+i-1<j)q.pop_front();
            val[i][j]=v[q.front()];
            //cout<<j<<": "<<val[i][j]<<";   ";
        }
        //cout<<"\n";
    }
    int qr;cin>>qr;
    for(int i=1;i<=qr;i++){
        int l,r;cin>>l>>r;ull ans=0;
        //cout<<"Q: "<<l<<' '<<r<<endl;
        for(int j=1;j<=n;j++){
            int w=-1e18;
            for(int k=l;k<=r;k++){
                w=max(w,val[k][j]);
                //cout<<"\t"<<val[k][j]<<endl;
            }
            ans^=(MOD+w*j)%MOD;
            //cout<<j<<": "<<w<<endl;
        }cout<<ans<<'\n';
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;MOD=1;for(int i=1;i<=64;i++)MOD*=2;
    if(n<=3000)solve();
    return 0;
}
