#include<bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;
int n,m,num1,sum1,ans;
int f[N];
struct Candy{
    int x,y,sum;
}c[N];
bool cmp1(Candy a,Candy b){
    if(a.sum==b.sum) return a.x<b.x;
    return a.sum<b.sum;
}
bool cmp2(Candy a,Candy b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>n>>m;
    //m=100000000000000000;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        c[i].sum=c[i].x+c[i].y;
    }
    sort(c+1,c+1+n,cmp1);
    sum1=c[1].x+c[1].y;
    num1=m/sum1;
    m-=num1*sum1;
    sort(c+1,c+1+n,cmp2);
    for(int i=1;i<=n;i++){
        f[i]=f[i-1]+c[i].x;
    }
    for(int k=0;;k++){
        int new_x=upper_bound(f+1,f+1+n,m+k*sum1)-f-1;
        int new_ans=2*(num1-k)+new_x;
        if(new_ans<ans) break;
        ans=new_ans;
        if(m+k*sum1>=f[n]) break;
    }
    cout<<ans;
    return 0;
}
