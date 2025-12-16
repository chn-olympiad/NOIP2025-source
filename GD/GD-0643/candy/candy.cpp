#include<bits/stdc++.h>
using namespace std;
struct s{
	int fi,se,z;
}a[100005];
bool cmp(s x,s y){
	return x.z<y.z;
}
bool cmp1(s x,s y){
	return x.fi<y.fi;
}
priority_queue<int,vector<int>,greater<int> >p;
long long sum=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].fi>>a[i].se;
		a[i].z=a[i].fi+a[i].se;
		p.push(a[i].fi);
	}
	sort(a+1,a+1+n,cmp);
	sum=m/a[1].z;
	sum*=2;
	m%=a[1].z;
	int ll=a[1].z;
	int i=1;
	
	sort(a+1,a+1+n,cmp1);
	while(1){
		int u=p.top();
		if(m>=u){
//			cout<<i<<' '<<a[i].fi<<' '<<u<<endl;
			p.pop();
			sum++;
			m-=u;
			if(u==a[i].fi){
				p.push(a[i].se);
				i++;
			} 
		}else{
			break;
		}
	}
//	cout<<i<<' '<<sum<<endl;
	while(1){
		if(i>n)break;
		int u=p.top();p.pop();
		int v=p.top();p.pop();
		if(u+v>ll){
			p.push(u);
			p.push(v);
			break;
		}
		m+=ll;
		m-=u;
		m-=v;
		if(u==a[i].fi){
			i++;
			p.push(a[i].se);
		}
		if(v==a[i].fi){
			i++;
			p.push(a[i].se);
		}
		int w=p.top();p.pop();
		if(m>=w){
			m-=w;
			sum++;
			if(w==a[i].fi){
				i++;
				p.push(a[i].se);
			}
		}else{
			p.push(w);
		}
	}
	for(i;i<=n;i++){
		int u=p.top();
		if(m>=u){
//			cout<<i<<' '<<a[i].fi<<' '<<u<<endl;
			p.pop();
			sum++;
			m-=u;
			if(u==a[i].fi){
				p.push(a[i].se);
				i++;
			} 
		}else{
			break;
		}
	}
	cout<<sum;
	return 0;
} 
