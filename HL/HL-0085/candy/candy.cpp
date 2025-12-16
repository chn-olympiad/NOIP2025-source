#include <bits/stdc++.h>

using namespace std;
const int N=1e5+10;
long long M,m,c,t,ans,T;
int x[N],y,a[N],n;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	
	for(int i=1;i<=n;i++){
		scanf("%d %d",&x[i],&y);
		a[i]=x[i]+y;
	}
	sort(a+1,a+1+n);
	sort(x+1,x+1+n);

	t=m/a[1];
	
	while(t){
		
		c=2*t;
		M=m-a[1]*t;
		for(int i=1;i<=n;i++){
			if(M>=x[i]){
				c++;
				M-=x[i];
			}else{
				break;
			}
		}
		//cout<<ans<<endl;
		ans=max(ans,c);
		t--;
		//cout<<c<<" "<<endl;
	}
	cout<<ans;
	/*
	cout<<m<<endl;
	m%=a[1];
	c=2*t;
	for(int i=1;i<=n;i++){
		cout<<a[i]<<x[i]<<endl;
	}
	cout<<" "<<t<<" "<<c<<" "<<m<<endl;
	for(int i=1;i<=n;i++){
		cout<<m<<" "<<x[i]<<endl;
		if(m>=x[i]){
			c++;
			m-=x[i];
		}else{
			break;
		}
	}
	cout<<c;
	*/
	
	return 0;
}