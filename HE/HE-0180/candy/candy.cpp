#include<bits/stdc++.h>
using namespace std;
const int N=1e5+3;
long long n,m,x[N],y[N],num,ans;long long a=2e9+7;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		long long l=x[i]+y[i];
		a=min(a,l);
	}
	sort(x+1,x+n+1);

	for(int i=1;i<=n;i+=2){
		if(x[i]+x[i+1]<=a){
			if(m-x[i]-x[i+1]>=0){
				m-=x[i]+x[i+1];
				ans=num=i+1;
			}else{
				break;
			}
		}else {
			break;
		}
	}
	while(m-a>=0){
		m-=a;
		ans+=2;
	}
	m-=x[num+1];
	if(m>=0&&num<n) ans++;
	cout<<ans;
fclose(stdin);
	fclose(stdout);
	return 0;
	
}

