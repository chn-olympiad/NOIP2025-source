#include <bits/stdc++.h>
using namespace std;
#define LL long long

#define N 100007
int x[N],y[N];
struct qwq{int c,v,id;}a[N<<1];
int id[N<<1];
bool cmp(int i,int j){
    LL vali=(a[i].c<<1ll)/a[i].v,valj=(a[j].c<<1ll)/a[j].v;
    if(vali!=valj) return vali<valj;
    else if(a[i].v!=a[j].v) return a[i].v>a[j].v;
    else return x[a[i].id]<x[a[j].id];
}


LL dp[10007];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    int n;LL m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        a[i]={x[i],1,i},a[i+n]={x[i]+y[i],2,i},id[i]=i,id[i+n]=i+n;
    }
    n<<=1;
    for(int i=1;i<=n;i++)
        if(a[i].v==1)
            for(int j=m;j>=a[i].c;j--) dp[j]=max(dp[j],dp[j-a[i].c]+1);
        else
            for(int j=a[i].c;j<=m;j++) dp[j]=max(dp[j],dp[j-a[i].c]+2);
    LL Ans=0;
    for(int i=1;i<=m;i++) Ans=max(Ans,dp[i]);
    cout<<Ans<<'\n';
    /*sort(id+1,id+n+1,cmp);
    //for(int i=1;i<=29;i++) cout<<a[id[i]].c<<' '<<a[id[i]].v<<'\n';
    LL Ans1=0,Ans2=0,m_=m;
    for(int i=1;i<=n;i++){
        if(a[id[i]].v==1){
            if(m<a[id[i]].c && m_<a[id[i]].c) break;
            if(m>=a[id[i]].c) Ans1++,m-=a[id[i]].c;
            if(m_>=a[id[i]].c) Ans2++,m_-=a[id[i]].c;
        }else{
            Ans1+=(m/a[id[i]].c)<<1,m%=a[id[i]].c;
            if(x[a[id[i]].id]<y[a[id[i]].id])
                Ans2--,m_+=x[a[id[i]].id],Ans2+=(m_/a[id[i]].c)<<1,m_%=a[id[i]].c;
            else cout<<".\n",Ans2=Ans1,m_=m;
        }
    }
    cout<<Ans1<<' '<<Ans2<<'\n';
    cout<<max(Ans1,Ans2)<<'\n';*/

    return 0;
}
/*
g++ candy.cpp -o candy -std=c++14 -O2 -static
./candy
*/