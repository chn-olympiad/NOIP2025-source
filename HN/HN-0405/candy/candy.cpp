#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct Node{
    int val,id;
    bool op;
    bool operator<(const Node a) const{
        return val>a.val;
    }
};
priority_queue<Node> pq;
struct node{
    int x,y;
}a[N];
bool in[N];
bool cmp(node a,node b){return a.x<b.x;}
int n,m;
int mini;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> n >> m;
    mini=LONG_LONG_MAX;
    for(int i=1;i<=n;i++){
        cin >> a[i].x >> a[i].y;
        mini=min(mini,a[i].x+a[i].y);
    }
    sort(a+1,a+1+n,cmp);
    a[0].x=LONG_LONG_MAX;
    for(int i=1;i<=n;i++)
        pq.push({a[i].x,i,0});
    int top=LONG_LONG_MAX;
    int lst_ans=0;
    int ans=0;
    lst_ans=max(lst_ans,(m/mini)*2ll+ans);
    while(pq.size()>=2){
        auto cur1=pq.top();pq.pop();
        auto cur2=pq.top();pq.pop();
        if(cur1.op==0){
            pq.push({a[cur1.id].y,cur1.id,1});
        }
        if(cur2.op==0){
            pq.push({a[cur2.id].y,cur2.id,1});
        }
        if(cur1.val+cur2.val<=mini&&m>=cur1.val+cur2.val){
            m-=cur1.val;
            ans++;
            lst_ans=max(lst_ans,(m/mini)*2ll+ans);
            m-=cur2.val;
            ans++;
            lst_ans=max(lst_ans,(m/mini)*2ll+ans);
        }else{
            m-=cur1.val;
            ans++;
            lst_ans=max(lst_ans,(m/mini)*2ll+ans);
            break;
        }
        // cerr<<cur1.op << ' ' << cur2.op <<'\n';
    }
    cout << lst_ans;
    return 0;
}