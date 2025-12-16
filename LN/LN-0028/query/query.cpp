#include<bits/stdc++.h>
#define EQ ==
using namespace std;
typedef long long ll;
typedef __int128 ull;
const int N=50050;
ull mod=(1ull<<63);
int n,a[N],q;
ull qzh[N];
queue<pair<int,ull> > Q[N];
inline ull MOD(ull x){
    return x>=mod ? x-mod : x;
}
inline void print(ull x){
    if(!x){
        return ;
    }
    print(x/10);
    cout<<(int)(x%10);
}
int main(){
    cin.tie(0)->ios::sync_with_stdio(0);
    cout.tie(0)->ios::sync_with_stdio(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;mod<<=1;
    for(int t=1;t<=n;t++){
        cin>>a[t];
        qzh[t]=qzh[t-1]+a[t];
    }
    cin>>q;
    while(q--){
        int L,R;ull ans=0;
        cin>>L>>R;ull mx=-1e18;
        for(int t=1;t<=n;t++){
            while(Q[t].size()){
                Q[t].pop();
            }
        }
        for(int r=L;r<=R;r++){
            Q[r].push({1,qzh[r]});
        }
        for(int t=R;t>=L;t--){
            mx=max(mx,Q[t].front().second);
        }
        ans=MOD(mx%mod+mod);
        for(int t=2;t<=n;t++){
            for(int r=min(n,t+R-1);r>=t+L-1;r--){
                ull now=qzh[r]-qzh[t-1];
                //print(now);cout<<'\n';
                while(!Q[r].empty()&&Q[r].front().second<=now){
                    Q[r].pop();
                }
                Q[r].push({t,now});
            }
            mx=-1e18;
            for(int i=min(n,t+R-1);i>=t;i--){
                mx=max(mx,Q[i].front().second);
            }
            /*cout<<t<<":";
            if(mx<0){
                cout<<"-";mx=-mx;
            }
            print(mx);
            cout<<'\n';*/
            //print(MOD(mx*t%mod+mod));cout<<'\n';
            ans=ans^MOD(mx*t%mod+mod);
        }
        print(ans);cout<<'\n';
    }
    return 0;
}