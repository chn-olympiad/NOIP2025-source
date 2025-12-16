#include <iostream>
#include <queue>
#define int long long
using namespace std;
struct node{
    int sum,cnt,id;
    bool operator<(const node &rhs) const{
        return sum*rhs.cnt>rhs.sum*cnt;
    }
};
int n,m;
int a[100005][2];
bool flag[100005];
priority_queue<node> q;
signed main(){
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin >> n >> m;
	for(int i=1;i<=n;i++){
        cin >> a[i][0] >> a[i][1];
        q.push((node){a[i][0],1,i});
        q.push((node){a[i][0]+a[i][1],2,0});
    }
    int ans=0;
    while(!q.empty()){
        while(!q.empty() && q.top().sum>m)q.pop();
        if(!q.empty()){
            ans+=q.top().cnt;
            m-=q.top().sum;
            if(q.top().id>0){
                int id=q.top().id;
                q.pop();
                flag[id]=!flag[id];
                q.push((node){a[id][flag[id]],1,id});
            }
        }
    }
    cout << ans;
	return 0;
}
