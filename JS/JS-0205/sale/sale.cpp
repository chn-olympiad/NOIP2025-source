#include <bits/stdc++.h>
#define p 998244353
using namespace std;
const int N=5005;
int c[N];
int sum1,sum2,ans;
int n,g;
struct node{
    double x,y;
}a[N];
bool cmp(node k1,node k2){
    return k1.y>k2.y;
}
void dg(int dep,int sum,int lim){
    if(dep>n){
        sum1=max(sum1,sum);
        return;
    }
    if(lim+(int)(a[dep+1].x/a[dep+1].y)<=g) dg(dep+1,sum+(int)a[dep+1].x,lim+(int)(a[dep+1].x/a[dep+1].y));
    dg(dep+1,sum,lim);
}
bool check(string t,int m){
    double sum=0;
    int sum1=0;
    for(int i=0;i<t.size();i++) c[i+1]=((int)(t[i])-48);
    for(int i=1;i<=n;i++){
        a[i].y=a[i].x/c[i]*1.0;
    }
    dg(1,0,0);
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].x==a[i].y*2.00){
            m=m-2;
            if(m<0){
                m=m+2;
            }
            else sum=sum+a[i].x;
        }
        else{
            m=m-1;
            if(m<0){
                m=m+1;
            }
            else sum=sum+a[i].x;
        }
    }
    if(sum>=sum1) return true;
    return false;
}
void dfs(int dep,string s){
    if(dep>n){
        if(check(s,g)){
            ans++;
            ans=ans%p;
        }
        return ;
    }
    dfs(dep+1,s+"1");
    dfs(dep+1,s+"2");
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>g;
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
        }
        dfs(1,"");
        cout<<ans%p<<endl;
    }
    return 0;
}