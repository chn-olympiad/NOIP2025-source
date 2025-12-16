#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int n,vis[N];
struct node{
    int x,y,h;
}a[N];
ll ans,m;
bool cmp1(node s1,node s2){
    return s1.x<s2.x;
}
bool cmp2(node s1,node s2){
    return s1.h<s2.h;
}
ll f(ll q){
    ll num=0,ans2=0;
    for(int i=1;i<=n;i++){
        if(num+a[i].x>m)break;
        ans2++;num+=a[i].x;
    }
    return ans2;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].h=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp2);
    ans=(m/a[1].h);
    m=m-a[1].h*ans;
    ans*=2;
    sort(a+1,a+n+1,cmp1);
    ll sum1=f(m)+ans;
    m=m+a[1].h;ans-=2;
    ll sum2=f(m)+ans;
    cout<<max(sum1,sum2);
    return 0;
    fclose(stdin);
    fclose(stdout);

}
