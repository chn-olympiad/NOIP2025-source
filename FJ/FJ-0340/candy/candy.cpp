#include<bits/stdc++.h>
using namespace std;
const int MAXN=100005;
struct candy{
	int id;
	long long w;
	int now;
	long long next;
	bool operator < (const candy &x)const{
		if(x.w==w){
			return x.next<next;
		}
		return x.w<w;
	}
};
priority_queue<candy> q;
long long a[MAXN],b[MAXN],anss=0;
long long n,m,ans=0,minn=2000000001,minnn=2000000001;
bool flag=true;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld",&n);
	scanf("%lld",&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		q.push(candy{i,a[i],1,b[i]});
		minn=min(minn,a[i]+b[i]);
		minnn=min(a[i],minnn);
		if(a[i]!=b[i]){
			flag=false;
		}
	}
	if(flag&&n>1000){
		int kk=(m/minnn);
		ans+=kk;
		cout<<ans;
		return 0;
	}
	long long mm=m;
	long long k=(m/minn);
	for(int i=1;i<=k;i++)
	{
		while(!q.empty()){
			q.pop();
		}
		for(int i=1;i<=n;i++){
			q.push(candy{i,a[i],1,b[i]});
		}
		anss=0;
		m=mm;
		anss+=i*2;
		m-=(i*minn);
		while(1){
			candy temp=q.top();
			q.pop();
			long long w=temp.w;
			int id=temp.id;
			int now=temp.now;
			if((m-w)<0){
				break;
			}
			else{
				m-=w;
				anss++;
				if(now==1){
				q.push(candy{id,b[id],2,a[id]});
				}else{
				q.push(candy{id,a[id],1,b[id]});
				}
			}
		}
		ans=max(ans,anss);
	}
	cout<<ans;
	return 0;
}
