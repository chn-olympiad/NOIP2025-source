//AD ASTRA PER ASPERA
#include<bits/stdc++.h>
using namespace std;
#define M 998244353
#define ll long long
#define int long long
//I wanna 300+/kel/kel/kel
//T2 Too hard
#define all(x) x.begin(),x.end()
#define N 5005
int C[N][N],pw2[N],a[N],n,m,c,T,tot,ans;
inline void add(int& x,int y){
    x+=y,x-=(x>=M?M:0);
}
inline void dec(int& x,int y){
    x-=y,x+=(x<0?M:0);
}
void solve(){
    cin>>n>>m,tot=pw2[n],ans=0;
    for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1),reverse(a+1,a+n+1),a[n+1]=0;
    if(m==1){
        cout<<tot<<'\n';
        return;
    }
    m-=2;
    for(int i=1;i<=n;i++)
        for(int j=i+1;j<=n+1;j++){
            int d=pw2[max(n-j,0ll)],c=0;
            int cii=0,cij=0,cmn=0;
            for(int k=1;k<i;k++){
                if(a[k]>=2*a[i])cii++;
                else if(a[k]>a[i]+a[j])cij++;
                else cmn++;
            }
            int dm=m;
 //           if(j==n+1)dm--;
            for(int k=0;k<=min(cii,dm-cii);k++){
                int cc=cij+cmn-dm+cii+k;
                if(cc>cij+cmn)continue;
                if(cc<0)continue;
                int e=1ll*C[cii][k]*(M+C[cij+cmn][cc]-C[cmn][cc])%M;
//                cout<<k<<' '<<i<<' '<<j<<' '<<cc<<'\n';
                add(c,e);
            }
            cout<<cii<<cij<<cmn<<' '<<i<<' '<<j<<'-'<<c*d<<'\n';
            add(ans,1ll*c*d%M);
        }
    dec(tot,ans),cout<<tot<<'\n';
}
void brute(){
    cin>>n>>m,ans=0;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(c==18){
        cout<<pw2[n]<<'\n';
        return;
    }
    sort(a+1,a+n+1),reverse(a+1,a+n+1),a[n+1]=0;
    for(int mk=0;mk<(1<<n);mk++){
        vector<int> v1,v2;
        vector<pair<int,pair<int,int>>> vtot;
        for(int p=1;p<=n;p++){
            if(mk&(1<<(p-1)))v1.push_back(a[p]),vtot.push_back({2*a[p],{a[p],p}});
            else v2.push_back(a[p]),vtot.push_back({a[p],{a[p],p}});
        }
        sort(vtot.begin(),vtot.end()),reverse(vtot.begin(),vtot.end());
        for(int i=1;i<v1.size();i++)v1[i]+=v1[i-1];
        for(int j=1;j<v2.size();j++)v2[j]+=v2[j-1];
        int should=0;
        for(int i=0;i<=m && i<=v1.size();i++)
            for(int j=0;j*2+i<=m && j<=v2.size();j++){
                int t=0;
                if(i)t+=v1[i-1];
                if(j)t+=v2[j-1];
                should=max(should,t);
            }
        int cur=0,dm=m;
        for(int i=0;i<n;i++){
            int dv=vtot[i].first/vtot[i].second.first;
            dv=3-dv;
            if(dv>dm)continue;
            dm-=dv,cur+=vtot[i].second.first;;
        }
        ans+=cur==should;
        /*if(cur^should){
            for(int i=0;i<n;i++)cout<<(2-((mk>>i)&1));
            cout<<' '<<cur<<' '<<should<<endl;
        }*/
 //       cout<<cur<<' '<<should<<'\n';
    }
    cout<<ans<<'\n';
}
main(){
    freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
    C[0][0]=pw2[0]=1;
    cin>>c>>T;
    for(int i=1;i<N;i++)
        for(int j=0;j<=i;j++){
            C[i][j]=C[i-1][j];
            if(j)add(C[i][j],C[i-1][j-1]);
        }
    for(int i=1;i<N;i++)pw2[i]=pw2[i-1]*2%M;
    while(T--)brute();
}
//g++ candy.cpp -o candy -std=c++14 -O2
//-fsanitize=undefined
//./candy
//prekrasnoye daleko
