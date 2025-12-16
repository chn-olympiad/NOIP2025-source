#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int x,y,z;
}a[100005];
struct edge{
	int id,x;
};
int n,m,mi=3e18,mii=3e18,id,ans;
bool fl[100005];
priority_queue<edge>q;
bool operator<(edge x,edge y){
	return x.x>y.x;
}
void bl(){
	while(1){
		mi=3e18;
		for(int i=1;i<=n;i++){
			if(fl[i]){
				if(mi>a[i].y){
					mi=a[i].y;
					id=i;
				}
			}
			else{
				if(mi>a[i].x){
					mi=a[i].x;
					id=i;
				}
			}
		}
		if(fl[id]){
			if(m<a[id].y)	break;
			m-=a[id].y;
			ans++;
		}
		else{
			if(m<a[id].x)	break;
			m-=a[id].x;
			ans++;
		}
		fl[id]^=1;
	}
	cout<<ans;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		if(mi>a[i].z){
			mi=a[i].z;
			id=i;
		}
	}
	for(int i=1;i<=n;i++)
		if(a[i].x<(mi+1)/2)	q.push(edge{i,a[i].x});
	while(q.size()){
		if(m<q.top().x){
			cout<<ans;
			return 0;
		}
		m-=q.top().x;
		fl[q.top().id]=1;
		q.pop();
		ans++;
	}
	for(int i=1;i<=n;i++)
		if(!fl[i]&&a[i].z==mi)	id=i;
	if(fl[id])
		for(int i=1;i<=n;i++)
			if(a[i].z==mi&&mii>a[i].y){
				mii=a[i].y;
				id=i;
			}
	int cnt=m/a[id].z;
	ans+=cnt*2;
	m-=cnt*a[id].z;
	bl();
	return 0;
}
