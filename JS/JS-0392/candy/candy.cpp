#include<bits/stdc++.h>
using namespace std;
const int N=2e5 + 5;
#define int long long 
struct node{
    int a,b;
}e[N];
int n,m,ans;
priority_queue<int> q;
bool cmp(node s1,node s2){
    return s1.a+s1.b<s2.a+s2.b;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>e[i].a>>e[i].b;
    }
    sort(e+1,e+n+1,cmp);
    int k=(e[1].a+e[1].b)/2;
    for(int i=2;i<=n;++i){
        if(e[i].a<=k&&m>=e[i].a){
            m-=e[i].a;
            q.push(e[i].a);
            ans++;
        }
    }
    ans+=(m/(e[1].a+e[1].b))*2;
    m=m%(e[1].a+e[1].b);
    if(!q.empty()&&m+q.top()>=e[1].a*2+e[1].b){
        ans+=2;
    }else if(m>=e[1].a){
        ans++;
        m-=e[1].a;
    }else if(!q.empty()&&m+q.top()>=e[1].a+e[1].b){
        ans++;
    }
    cout<<ans<<'\n';
    return 0;
}