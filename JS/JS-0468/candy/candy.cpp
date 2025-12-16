#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e5+5;
struct node {
    int x;
    int type,id;
};
int n,m;
vector<node> vec;
bool vis[N];
int ans;
bool cmp(node X,node Y){
    if (X.x==Y.x) return X.type*X.type>Y.type*Y.type ;
    return X.x<Y.x;
}
stack<int> s;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    int temp=2e18+5;
    for (int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        vec.push_back({x*2,2,i});
        vec.push_back({y*2,1,i});
        vec.push_back({(x+y),3,i});
        temp=min(temp,x+y);
    }
    sort(vec.begin(),vec.end(),cmp);
    int i;
    for (i=0;i<3*n;i++){
        if (vec[i].type!=3&&vec[i].x/2>m) {
            break;
        }
        if (vec[i].type==3&&vec[i].x>m) break;
        if (vec[i].type==2){
            ans++;
            m-=vec[i].x/2;
            vis[vec[i].id]=1;
            s.push(vec[i].x/2);
        }
        else if (vec[i].type==1&&vis[vec[i].id]){
            ans++;
            m-=vec[i].x/2;
            vis[vec[i].id]=0;
            s.push(vec[i].x/2);
        }
        else if (vec[i].type==3){
            int k=m/(vec[i].x);
            m-=k*vec[i].x;
            ans+=k*2;
            break;
        }
        // cout<<i<<endl;
    }
    for (i;i<3*n;i++){
        // cout<<i<<endl;
        if (vec[i].type==2){
            if (vec[i].x/2<=m){
                ans++;
                m-=vec[i].x/2;
                vis[vec[i].id]=1;
            }
        }
        else if (vec[i].type==1&&vis[vec[i].id]){
            if (vec[i].x/2<=m){
                ans++;
                vis[vec[i].id]=1;
                m-=vec[i].x/2;
            }
        }
    }
    while (!s.empty()){
        if (m+s.top()>=temp){
            ans+=1;
            m=m+s.top()-temp;
        }
        s.pop();
    }
    cout<<ans<<"\n";
    return 0;
}