#include<bits/stdc++.h>
using namespace std;
long long n,m,x,y,p,q,ans;
struct op{
	double w;
	int f;
}a[500005];
bool cmp(op X,op Y){
	return X.w<Y.w;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[i].w=x;
		a[i].f=1;
		a[i+n].w=(x+y)*1.0/2;
		a[i+n].f=2;
	}
	sort(a+1,a+n+n+1,cmp);
//	for(int i=1;i<=n*2;i++) cout<<a[i].f<<" "<<a[i].w<<endl;
	for(int i=1;i<=2*n&&m>0;i++){
		if(a[i].f==2){
			if(m<a[i].w*2) continue;
			else{
				p=a[i].w*2;
//				cout<<p<<" "<<a[i].f<<" "<<m<<endl;
		    	q=m/p;
		    	m=m%p;
		    	ans=ans+q*2;
			}
		}
		if(a[i].f==1){
			if(m<a[i].w) continue;
			else{
//				cout<<a[i].w<<" "<<a[i].f<<endl;
				m-=a[i].w;
		    	ans++;
			}
		}
	}
	cout<<ans;
	return 0; 
}







