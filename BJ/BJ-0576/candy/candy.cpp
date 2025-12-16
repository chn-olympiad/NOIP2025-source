#include<bits/stdc++.h>
using namespace std;
#define int long long
#define inf numeric_limits<signed> ::max();
pair<int,int> p[100009];
int b[100009];
inline void solve(){
int n,m;
cin>>n>>m;
for(int i=1;i<=n;i++)cin>>p[i].first>>p[i].second,b[i]=p[i].first+p[i].second;
sort(b+1,b+1+n);
int ans=0;
ans+=m/b[1]*2;
m-=ans/2*b[1];

priority_queue<int,vector<int>,greater<int>> q;
for(int i=1;i<=n;i++){
    q.push(p[i].first);
}
while(q.size()>=2){

while(q.size()&&m>0){

        if(m>=q.top())m-=q.top(),q.pop(),ans++;
else break;}
if(q.size()>=2){
    int x1=q.top();q.pop();
    int x2=q.top();q.pop();
    if(x1+x2<b[1])m+=b[1]-x1-x2;
}
}
cout<<ans<<endl;
}
signed main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
solve();
return 0;
}
