#include<bits/stdc++.h>
using namespace std;
int n,m;
int a[100500],b[100500],cnt;
int c[100500];
int ans;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	
	while(1){
		int d[100500]={0};
		for(int i=1;i<=n;i++){
			if(c[i]==0)d[i]=a[i];
			else if(c[i]==1)d[i]=b[i];
		}
		for(int i=2;i<=n;i++){
			if(d[i]==d[i-1]){
				if(c[i]==0 and c[i-1]==0){
					if(b[i]>b[i-1]){
						cnt=i-1;	
					}
					else if(b[i]<b[i-1]){
						cnt=i;
					}
				}
				if(c[i]==1 and c[i-1]==0){
					if(a[i]>b[i-1]){
						cnt=i-1;	
					}
					else if(a[i]<b[i-1]){
						cnt=i;
					}
				}
				if(c[i]==0 and c[i-1]==1){
					if(b[i]>a[i-1]){
						cnt=i-1;	
					}
					else if(b[i]<a[i-1]){
						cnt=i;
					}
				}
				if(c[i]==1 and c[i-1]==1){
					if(a[i]>a[i-1]){
						cnt=i-1;	
					}
					else if(a[i]<a[i-1]){
						cnt=i;
					}
				}
			}
			else if(d[i]>d[i-1]){
				cnt=i-1;	
			}
			else if(d[i]<d[i-1]){
				cnt=i;	
			}	
		}
		m=m-d[cnt];
		ans+=1;
		c[cnt]=1-c[cnt];
		if(m<=0)break;
	}
	cout<<ans;

	return 0;
}
