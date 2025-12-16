#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,a[N][2],ans,minn=1e9; 
struct node{
	int cur,cnt,val;
	bool operator <(node x)const{
		return val>x.val;
	}
};
priority_queue<node>q;
priority_queue<int>qq;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
    cin>>n>>m;
    for(int i=1;i<=n;i++){
    	cin>>a[i][0]>>a[i][1];
    	q.push({i,0,a[i][0]*2});
    	q.push({i,2,a[i][0]+a[i][1]});
    	minn=min(minn,a[i][0]+a[i][1]);
	}
    while(m>0){
    	node tmp=q.top();
    	q.pop();
    	if(tmp.cnt==2){
    		if(m-tmp.val<0) continue;
    		ans+=2;m-=tmp.val;
    		q.push(tmp);
		}else{
			if(m-tmp.val/2>=0){
				m-=tmp.val/2;
				qq.push(tmp.val/2);
				ans++;	
			}else	break;
			q.push({tmp.cur,(tmp.cnt+1)&1,a[tmp.cur][(tmp.cnt+1)&1]*2});
		}
	}
	while(m>0&&!qq.empty()){
		int tmp=qq.top();
		qq.pop();
		m=m+tmp-minn;
		if(m>=0) ans++;
	}
	cout<<ans;
}
