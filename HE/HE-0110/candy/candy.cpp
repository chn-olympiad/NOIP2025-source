#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100001],b[100001],f,r,c,d,k=200000000000,ans,s;
priority_queue<long long,vector<long long>,greater<long long>>q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(a[i]+b[i]<=k){
			if(a[i]+b[i]<k){
				k=a[i]+b[i];
				c=a[i];
				d=b[i];
				f=i;
			}
			else{
				if(b[i]>d){
					c=a[i];
					d=b[i];
					f=i;
				}
			}
		}
	}
	for(int i=1;i<=n;i++){
		if(i==f){
			continue;
		}
		q.push(a[i]);
	}
	while(!q.empty()){
		long long x=q.top(),y;
		q.pop();
		if(q.empty()){
			q.push(x);
			break;
		}
		else{
			y=q.top();
			q.pop();
			if(x+y<k){
				ans+=2;
				m-=x;
				m-=y;
				r=y;
			}
			else{
				q.push(x);
				q.push(y);
				break;
			}
		}
	}
	m+=r;
	ans--;
	q.push(r);
	ans+=m/k*2;
	m%=k;
	q.push(c);
	while(!q.empty()&&m>=q.top()){
		m-=q.top();
		q.pop();
		ans++;
	}
	cout<<ans;
	return 0;
} 
