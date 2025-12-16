#include<bits/stdc++.h>
#include<queue>
using namespace std;
int n,minn=0x3f3f3f3f,num,mina=0x3f3f3f3f,num2;	priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > q;
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > q2;
bool v[100030];
long long m,ans,w;
struct qw{
	int a,b;
}a[100050];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;w=m;
	for(int i=1;i<=n;i++){
		cin>>a[i].a>>a[i].b;
		if(a[i].a+a[i].b<minn||(a[i].a+a[i].b==minn&&a[i].a>a[num].a)){
			minn=a[i].a+a[i].b;
			num=i;
		}
//		q.push({a[i].a,a[i].b});
	}
	for(int i=1;i<=n;i++){
		if(i==num) continue;
		if(a[i].a*2<minn){
			v[i]=1;
			m-=a[i].a;
			ans++;
//			cout<<i<<endl;
		}
	}
	int cnt=m/minn;
	ans+=cnt*2;
	m-=cnt*minn;
//	cout<<m<<endl;
	for(int i=1;i<=n;i++){
		if(v[i]) q.push({a[i].b,a[i].a});
		else q.push({a[i].a,a[i].b});
	}
	while(m>=q.top().first){
		pair<int,int> x=q.top();
		q.pop();
		m-=x.first;
		ans++;
		q.push({x.second,x.first});
	}
	long long ccn=0;
	for(int i=1;i<=n;i++){
		q2.push({a[i].a,a[i].b});
	}
	while(m>=q2.top().first){
		pair<int,int> x=q.top();
		q2.pop();
		w-=x.first;
		ccn++;
		q2.push({x.second,x.first});
	}
	cout<<max(ccn,ans);
	fclose(stdin);
	fclose(stdout); 
	return 0;
} 
