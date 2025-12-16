#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans;
int x[100005],y[100005];
int ou[100005];
bool vis1[100005],vis2[100005];
int read(){
	int h=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		h=h*10+c-'0';
		c=getchar();
	}
	return h;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	bool flag=true;
	for(int i=1;i<=n;i++){
		vis1[i]=false;
		vis2[i]=false;
		x[i]=read(),y[i]=read();
		if(x[i]!=y[i])flag=false;
		ou[i]=x[i]+y[i];
	}
	int sum=0,min=99999999;
	int zhi;
	
	
	for(int i=1;i<=n;i++){
		for(int j=i;j<n;j++){                      
			if(x[j]>x[j+1]){
				swap(x[j],x[j+1]);
				swap(y[j],y[j+1]);
				swap(ou[j],ou[j+1]);
			}
		}
	} 
	if(flag==false){
		for(int i=1;i<=n;i++){
			if(ou[i]<min)min=ou[i],zhi=i;
			if(x[i]<y[i]) vis1[i]=true;
	}
	for(int i=1;i<=n;i++){
		if(sum<=min){
			if(vis2[i]==false){
				if(x[i]<ou[zhi]&&i!=zhi){
					sum+=x[i];
					ans+=1;
				}
			}
		}
		if(sum>min)ans-=1;
	}
	int kk=m/min;
	if(m-kk*min==sum){
		ans=ans+kk*2;
	}else if(m-kk*min!=sum&&m-kk*min!=0){
		int sum1=sum;
		sum=0;
		int ans1=ans;
		ans=0;
		kk=kk-1;
		for(int i=1;i<=n;i++){
			if(sum<=sum1+min){
				if(vis2[i]==false){
					if(x[i]<ou[zhi]){
						sum+=x[i];
						ans+=1;
					}
				}
			}
		}
		if(sum>sum1+min){
			ans-=1;
		}
		if(ans1+(kk+1)*2>ans+kk*2){
			ans=ans1+(kk+1)*2;
		}else{
			ans=ans+kk*2;
		}
	}else if(m-kk*min==0) ans=kk*2;
	cout<<ans;
	}else{
		int min=99999999;
		for(int i=1;i<=n;i++){
			if(ou[i]<min)min=ou[i],zhi=i;
			if(x[i]<y[i]) vis1[i]=true;
	}
		int ans=m/(min/2);
		cout<<ans;
	}
	
	
	return 0;
}
