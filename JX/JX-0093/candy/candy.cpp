#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+2;
ll n,m,ans;
struct node{
    ll a,b,all;
}s[N];
bool cmp(node l,node r){
    return l.a+l.b<r.a+r.b;
}
bool cmp1(node l,node r){
    return l.a<r.a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    ll cnt=m;
    for(int i=1;i<=n;i++) cin>>s[i].a>>s[i].b;
    sort(s+1,s+n+1,cmp);
    ll sum=s[1].a+s[1].b;
    sort(s+1,s+n+1,cmp1);
    for(int i=1;i<=n;i++){
        if(s[i].a+s[i].b==sum) break;
        m-=s[i].a;
        if(m<=0){
            cout<<ans;
            return 0;
        }
        ans++;
    }
    sort(s+1,s+n+1,cmp);
    int f=abs(s[1].a-s[1].b),x=s[1].a,y=s[1].b;
    for(int i=2;i<=n;i++){
        if(s[i].a+s[i].b==sum){
            if(f>abs(s[i].a-s[i].b)){
                x=s[i].a;
                y=s[i].b;
            }
        }
    }
    for(int i=1;;i++){
        if(i%2==1) m-=x;
        else m-=y;
        if(m<=0) break;
        ans++;
    }
    if(m==0) cout<<ans+1;
    else{
        ll op=cnt/(s[1].a+s[1].b)*2;
        if(op>ans) cout<<op;
        else cout<<ans; 
    }
    return 0;
}