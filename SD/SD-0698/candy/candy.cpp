#include<bits/stdc++.h>
//priority_queue
//cout.flush();
using namespace std;
constexpr int N=1e5+5;
long long x[N],y[N],z[N];
bool f[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long mnz=1e18+5,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
		f[i]=0;
		mnz=min(mnz,z[i]);
	}
	long long ans=0;
	for(int i=1;i<=n;i++){
		if(x[i]*2<mnz){
			ans++;
			m-=x[i];
			f[i]=1;
//			cout<<i<<" "<<x[i]<<"\n";
		}
	}
//	cout<<"-------------------\n"<<ans<<"\n-----------------------------------------\n";
	ans+=(m/mnz)*2;
//	cout<<ans<<" "<<mnz<<"\n";
	m%=mnz;
	vector<int>b;
	for(int i=1;i<=n;i++){
		if(f[i]){
			if(x[i]+m>=mnz){
				f[i]=0;
				b.push_back(x[i]);
				m=(m+x[i])%mnz;
				ans++;
			}else{
				b.push_back(y[i]);
			}
		}else{
			b.push_back(x[i]);
		}
//		f 
	}
	sort(b.begin(),b.end());
	for(int i=0;i<b.size();i++){
		if(m>=b[i]){
			m-=b[i];
			ans++;
		}else{
//			cout<<i-1<<" "<<b[i]<<" "<<m<<"\n";
			break;
		}
	}
	cout<<ans<<"\n";
}

