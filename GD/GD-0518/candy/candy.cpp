#include<bits/stdc++.h>
using namespace std;
struct tt{
	long long f,c;
}a[500100];
long long ans,sum,minn=2e9+114,mf=0,mc=0;
bool ts=1;
bool cmp(tt x,tt y){
	return x.f<y.f;
}
priority_queue<long long,vector<long long>,greater<long long>> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].f>>a[i].c;
		if(minn>a[i].f+a[i].c||(minn==a[i].f+a[i].c&&a[i].f>mf)){
			mf=a[i].f;
			mc=a[i].c;
			minn=a[i].f+a[i].c;
		}
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].f>=max(mf,mc)&&!(mc==a[i].c&&mf==a[i].f)){
			n=i-1;
			break;
		}
		if(a[i].f!=a[i].c)ts=0;
		q.push(a[i].f);
		sum+=a[i].f;
	}
//	sum+=mc;
	if(ts){
		ans=m/(mf+mc)*2;
		while(m>0&&q.size()>0){
			long long x=q.top();
			q.pop();
			if(x>m)break;
			m-=x;ans++;
		}
		cout<<ans;
		return 0;
	}
	ans=(m-sum)/(mf+mc)*2;
	m=sum+(m-sum)%(mf+mc);
	while(m>0&&q.size()>1){
		long long x=q.top();q.pop();
		long long y=q.top();q.pop();
		if(x+y>=mf+mc||x+y>m){
			break;
		}
		if((x==mf&&!ts)||(x==mc&&ts)){
			if(ts==0)ts=1,q.push(mc);
			else ts=0,q.push(mf);
		}else if((y==mf&&!ts)||(y==mc&&ts)){
			if(ts==0)ts=1,q.push(mc);
			else ts=0,q.push(mf);
		}
		ans+=2;
		m=m-x-y;
	}
	ans+=m/(mf+mc)*2;
	m=m-(mf+mc)*(m/(mf+mc));
	while(m>0&&q.size()>0){
		long long x=q.top();
		q.pop();
		if(x>m)break;
		m-=x,ans++;
	}
	cout<<ans;
	return 0;
} 
