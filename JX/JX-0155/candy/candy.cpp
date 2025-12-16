#include<bits/stdc++.h>
using namespace std;
const int N=1e5+1000;
long long n,m,minn=2147483647,ans,b[N];
struct stu{
	long long x,y,z;
}a[N];
bool cmp(stu xx,stu yy){
	return xx.z<yy.z;
}
priority_queue< pair<long long,int > >q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);//lld
	bool f=0;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);//lld
		if(a[i].x!=a[i].y)f=1;
		minn=min(minn,a[i].x);
		a[i].z=a[i].x+a[i].y;
	}
	if(f==0){
		cout<<m/minn;
		return 0;
	}
	sort(a+1,a+n+1,cmp);
	ans=m/a[1].z*2;
	m=m-(ans/2)*a[1].z;
	for(int i=1;i<=n;i++){
		b[i]=1;
		q.push(make_pair(-a[i].x,i) );
	}
	while(1){
		if(m>= -q.top().first){
			int bh=q.top().second;
			m+=q.top().first;
			ans++;
			if(b[bh]==1){
				b[bh]=2;
				q.push(make_pair(-a[bh].y,bh) );
				q.pop();
			}
			else{
				b[bh]=1;
				q.push(make_pair(-a[bh].x,bh) );
				q.pop();
			}
		}
		else{
			break;
		}
	}
	if(n==1){
		cout<<ans;
		return 0;
	}
	while(1){
		int bh1=q.top().second,z1=-q.top().first;
		q.pop();
		int bh2=q.top().second,z2=-q.top().first;
		q.pop();
		//cout<<z1<<" "<<z2<<endl;
		if(z1+z2>=a[1].z){
			q.push(make_pair(-z1,bh1) );
			q.push(make_pair(-z2,bh2) );
			break;
		}
		m+=a[1].z;
		m-=z1;
		m-=z2;
		if(b[bh1]==1){
			b[bh1]=2;
			q.push(make_pair(-a[bh1].y,bh1) );
		}
		else{
			b[bh1]=1;
			q.push(make_pair(-a[bh1].x,bh1) );
		}
		if(b[bh2]==1){
			b[bh2]=2;
			q.push(make_pair(-a[bh2].y,bh2) );
		}
		else{
			b[bh2]=1;
			q.push(make_pair(-a[bh2].x,bh2) );
		}
		if(m>= -q.top().first){
			int bh=q.top().second;
			m+=q.top().first;
			ans++;
			if(b[bh]==1){
				b[bh]=2;
				q.push(make_pair(-a[bh].y,bh) );
				q.pop();
			}
			else{
				b[bh]=1;
				q.push(make_pair(-a[bh].x,bh) );
				q.pop();
			}
		}
	}
	while(1){
		if(m>= -q.top().first){
			int bh=q.top().second;
			m+=q.top().first;
			ans++;
			if(b[bh]==1){
				b[bh]=2;
				q.push(make_pair(-a[bh].y,bh) );
				q.pop();
			}
			else{
				b[bh]=1;
				q.push(make_pair(-a[bh].x,bh) );
				q.pop();
			}
		}
		else{
			break;
		}
	}
	cout<<ans;
	return 0;
}
