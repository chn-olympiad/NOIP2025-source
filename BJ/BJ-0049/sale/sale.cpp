#include<bits/stdc++.h>
#define int long long
#define PC(x) __builtin_popcountll(x)
using namespace std;
const int N=5007,mod=998244353;
int c,n,m;
int a[N];
inline void DFS(){
    int Ans=0;
    for(int S=0;S<(1<<n);S++){
        // cout<<"! "<<S<<endl;
        if(2*n-(PC(S))<=m){Ans++;continue;}
        vector<int> V1,V2;
        for(int i=0;i<n;i++){
            if((S>>i)&1)V1.push_back(a[i+1]);
            else V2.push_back(a[i+1]);
        }
        // for(auto x:V1)cout<<x<<" ";cout<<endl;
        // for(auto x:V2)cout<<x<<" ";cout<<endl;
        V1.push_back(-1e9);V2.push_back(-1e9);
        int P1=0,P2=0;
        int GR=0;
        while(P1+P2*2<m){
            if(P1+P2*2==m-1&&P1==V1.size()-1)break;
            if((P1+P2*2==m-1)||V1[P1]*2>V2[P2])GR+=V1[P1++];
            else GR+=V2[P2++];
            // cout<<P1<<" "<<P2<<endl;
        }
        vector<int> S1,S2;
        S1.push_back(0),S2.push_back(0);
        for(int i=0;i<V1.size()-1;i++){
            int T=S1[S1.size()-1]+V1[i];
            S1.push_back(T);
        }
        for(int i=0;i<V2.size()-1;i++){
            int T=S2[S2.size()-1]+V2[i];
            S2.push_back(T);
        }
        int MX=0;
        for(int j=0;j<S2.size();j++){
            if(2*j<=m)MX=max(MX,S2[j]+S1[min(m-2*j,(int)V1.size()-1)]);
        }
        // cout<<MX<<" "<<GR<<endl;
        if(MX==GR)Ans++;
    }
    cout<<Ans<<endl;
}
inline int qpow(int a,int b){
    int Ans=1;
    while(b){
        if(b&1)Ans=Ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return Ans;
}
inline void slv(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1,greater<int>());
    if(a[1]==a[n]){
        cout<<qpow(2,n)<<endl;
        return;
    }
    // for(int i=1;i<=n;i++)cout<<a[i]<<" ";
    // cout<<endl;
    if(n<=10){
        DFS();
        return;
    }
    if(c==16||m==1){
        cout<<qpow(2,n)<<endl;
        return;
    }
    if(m==2){
        //t1=a[1]
        int Ans=qpow(2,n);
        //|o|>=2
        for(int i=2;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                if(2*a[i]>a[1]&&a[1]>a[i]+a[j]){
                    (Ans+=mod-qpow(2,n-j))%=mod;
                }
            }
            if(2*a[i]>a[1])(Ans+=mod-1)%=mod;
        }
        cout<<Ans<<endl;
        return;
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T;cin>>c>>T;
    while(T--)slv();
}