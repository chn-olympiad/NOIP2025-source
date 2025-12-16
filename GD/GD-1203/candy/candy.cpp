#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,m,a[N],b[N],c[N],ans;
struct node{
	int val,id,op;
	bool friend operator < (node a,node b){
		return a.val>b.val;
	} 
};
priority_queue<node>q;
bool fl=1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for (int i=1;i<=n;++i){
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
		if (a[i]!=b[i])fl=0;
	}
	if (fl&&a[1]!=0){
		sort(a+1,a+n+1);
		cout<<m/a[1];
		return 0;
	}
	int minn=1e9,h=0;
	for (int i=1;i<=n;i++){
		if (minn>c[i]){
			minn=c[i];
			h=i;
		}
	}
	if (c[h]==0)return 0;
	ans=m/c[h];
	m%=c[h];
	ans*=2;
	ans--;
	m+=b[h];
	for (int i=1;i<=n;++i){
		if (i==h){
			q.push({b[i],i,1});
		}else{
			q.push({a[i],i,0});
		}
	}
	while(!q.empty()){
		if (m<q.top().val)break;
		m-=q.top().val;
		++ans;
		if (q.top().op==0){
			q.push({b[q.top().id],q.top().id,1});
		}else{
			q.push({a[q.top().id],q.top().id,0});
		}
		q.pop();
	}
	cout<<ans;
	return 0;
} 
