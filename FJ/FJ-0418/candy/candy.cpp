#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,x[N],y[N],s=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int flaga=0,flagb=0;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])flaga=1;
		if(x[i]<y[i])flagb=1;
	}
	if(flaga==0){
		long long mn=x[1];
		for(int i=2;i<=n;i++){
			mn=min(mn,x[i]);
		}
		s=m/mn;
		cout<<s;
		return 0;
	}
	if(flagb==0){
		long long mn=x[1]+y[1];
		for(int i=2;i<=n;i++){
			mn=min(mn,x[i]+y[i]);
		}
		if(m%mn==0){
			cout<<(m/mn)*2;
			return 0;
		}
		else{
			s+=(m/mn)*2;
			m=m%mn;
			long long _m=m;
			sort(x+1,x+n+1);
			for(int i=1;i<=n;i++){
				if(m-x[i]>=0){
					s++;
					m-=x[i];
				}
				else break;
			}
			cout<<s;
			return 0;
		}
	}
	long long mn=x[1]+y[1];
	for(int i=2;i<=n;i++){
		mn=min(mn,x[i]+y[i]);
	}
	if(m%mn==0){
		cout<<(m/mn)*2;
		return 0;
	}
	else{
		s+=(m/mn)*2;
		m=m%mn;
		long long _m=m;
		sort(x+1,x+n+1);
		long long s1=0;
		for(int i=1;i<=n;i++){
			if(m-x[i]>=0){
				s1++;
				m-=x[i];
			}
			else break;
		}
		long long f=0,_s=0;
		for(int i=1;i<=n;i++){
			if(f+x[i]<=_m+(f+x[i])/mn+mn){
				f+=x[i];
				_s++;
				if(y[i]<=x[i+1]&&f+y[i]<=_m+(f+y[i])/mn+mn){
					f+=y[i];
					_s++;
				}
			}
			else break;
		}
		cout<<max(s+s1,s-f/mn*2+_s);
		return 0;
	}
}
