#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=1e5+5;
int n;
ll m;
struct A{
    int fri,sec;
    int tot;
}a[MAXN];
bool cmp(A i,A j){
    bool f=true;
    if(i.tot==j.tot&&i.fri>j.fri)f=false;
    if(i.tot>j.tot)f=false;
    return f;
}
int main(){
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>a[i].fri;
        cin>>a[i].sec;
        a[i].tot=a[i].fri+a[i].sec;
    }
    sort(a,a+n,cmp);
    int top=0;
    ll ans=0;
    while(m>a[top].tot){
        int cnt=m/a[top].tot;
        ans+=cnt*2;
        m-=cnt*a[top].tot;
        top++;
    }
    top=0;
    while(m>a[top].fri){
        m-=a[top].fri;
        ans++;
        top++;
    }
    cout<<ans;
    return 0;
}
// RP++