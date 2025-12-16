#include<bits/stdc++.h>
using namespace std;
int n,m,ans=0,a[100005][3]={0};
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i][0]>>a[i][1];
		a[i][2]=a[i][1]+a[i][0];
	}
	
	
	for(int i=0;i<n;i++){ 
		for(int j=0;j<n-1;j++){
			if(a[j][2]>a[j+1][2]){
				int p1=a[j][0],p2=a[j][1],p3=a[j][2];
				a[j][0]=a[j+1][0],a[j][1]=a[j+1][1],a[j][2]=a[j+1][2];
				a[j+1][0]=p1,a[j+1][1]=p2,a[j+1][2]=p3;
			}
		}	
	}
	
	
	if(a[0][0]>a[0][1]){
		ans+=(m/a[0][2])*2;
		m%=a[0][2];
		int b[n];
		for(int i=0;i<n;i++)b[i]=a[i][0];
		sort(b,b+n);
		for(int i=0;i<n;i++){
			if(m>=b[i]){
				ans++;
				m-=b[i];
			}
			else break;
		}
	}
	else{
		ans+=(m/a[0][2])*2-1;
		m%=a[0][2],m+=a[0][1];
		int b[n+1];
		for(int i=1;i<n;i++){
			b[i]=a[i][0];
		}
		b[0]=a[0][1];
		sort(b,b+n);
		if(a[1][2]!=0&&a[1][2]/2<=b[0]&&a[1][2]<=m){
			m-=a[1][2];
			ans+=2;
		}
		if(a[0][2]!=0&&a[0][2]/2<=b[0]&&a[0][2]<=m){
			
			m-=a[0][2];
			ans+=2;
		}
		for(int i=0;i<n;i++){
			if(m>=b[i]){
				ans++;
				m-=b[i];
			}
			else break;
		}
	}
	cout<<ans<<"\n";
	return 0;
} 
 
