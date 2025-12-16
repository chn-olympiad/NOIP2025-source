#include<bits/stdc++.h>
#define N 100005
using namespace std;
long long n,a[N],b[N],c;
long long m,ans,minn=2e9,cn[N];
struct node{
	long long v,id,f;
	bool operator<(const node& oo)const{
		return v>oo.v;
	}
};
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	priority_queue<node>q;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(a[i]>b[i])	q.push({a[i]+b[i],i,0});
		else	q.push({a[i]*2,i,0});
		minn=min(minn,a[i]+b[i]);
	}
	if(m>n*minn)	ans+=(m-n*minn)/minn*2,
	m=(m-n*minn)%minn+n*minn;
//	cout<<ans<<endl;
//	cout<<minn<<' '<<m/minn<<endl;
	while(m*2>=q.top().v&&!q.empty()){
		int i=q.top().id;
		if(q.top().f){
			if(b[i]>m){
				q.pop();
				continue;
			}else{
				ans++;
				m-=b[i];
				cn[i]=b[i];
				q.pop();
				if(a[i]>b[i])	q.push({a[i]+b[i],i,0});
				else	q.push({a[i]*2,i,0});
				
			}
		}else{
			if(a[i]>m){
				q.pop();
				continue;
			}else{
				ans++;
				m-=a[i];
				cn[i]=a[i];
				q.pop();
				if(a[i]<b[i])	q.push({a[i]+b[i],i,1});
				else	q.push({b[i]*2,i,1});
			}
		}
	}
	for(int i=1;i<=n;i++)	c=max(c,cn[i]);
	if(c+m>=minn)	ans++;
	cout<<ans;
	return 0;
}
