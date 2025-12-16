#include<bits/stdc++.h>
using namespace std;
bool ll[100005];
struct p{
	int x,y;
}a[100005];

bool compare(const p &m,const p &n){
	return  m.x+m.y<n.x+n.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,ans=0;
	cin>>n>>m;
	for(int i=0;i<=n;i++)
		ll[i]=1;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y;
		
	sort(a+1,a+n+1,compare);
	
	int w=1;
	while(m>=a[w].x){
		int cnt=0;
		cnt+=2*(m/(a[w].x+a[w].y));
		m-=cnt/2*(a[w].x+a[w].y);
		bool check=false;
		int minn=a[w].x,pos;
		for(int i=w+1;i<=n;i++){
			if(a[i].x<a[w].x&&ll[i]==1){
				check=true;
				minn=a[i].x;
				pos=i;
			}
		}
			
		if(check&&minn<=m&&ll[pos]==1){
			cnt++;
			m-=minn;
			ll[pos]=0;
		}else if(a[w].x<=m){
			cnt++;
			m-=a[w].x;
		}
		w++;
		ans+=cnt;
	}
	
	cout<<ans;
	return 0;
}
