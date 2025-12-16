#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
int a[5005];
const int mod=998244353;
long long tpow[5050];
int w[15];
map<long long,int> mp;
bool cmp(int a,int b){
	return a>b;
} 
struct node{
	int v;
	bool o;
}b[15];
bool cmp1(node x,node y){
	return x.v<y.v;
}
int main(){
	//ios::sync_with_stdio(false);
	//cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	tpow[0]=1;
	for(int i=1;i<=5005;i++){
		tpow[i]=2*tpow[i-1]%mod;
	}
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		/*
		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
		cout<<endl;
		cout<<lower_bound(a+1,a+n+1,a[1]/2)-a<<endl;
		if(m==2){
			long long ans=tpow[n-1]; ////1 1
			int pos=lower_bound(a+1,a+n+1,a[n]/2)-a;			//cout<<pos<<endl;
			int l=pos,r=pos+1;
			long long res;
			while(l>=1){
				while(r<=n){
					if(a[l]+a[r]<a[n]){
						res+=
					}
				}
			}
		}*/
        if(n<=10){
        	long long ans=0;
        	for(int s=0;s<(1<<n);s++){
        		int count=0;
        		for(int i=0;i<n;i++){
        			if(s&(1<<i)) w[i+1]=1,count++;
        			else w[i+1]=2;
        			
				}
				if(count==1){
			   	   continue; 
				}
				//for(int i=1;i<=n;i++) cout<<w[i];
			
				bool flag=1;
			   
			   for(int i=1;i<=n;i++){
			   for(int j=i+1;j<=n;j++){
		       for(int k=n;k>j;k--){
		    	 if(a[k]<a[i]+a[j]) break;
		    	 if(count!=1&&a[i]+a[j]<a[k]&&2*a[j]>a[k]&&w[i]==1&&w[j]==1&&w[k]==2){
		    		flag=0;
		    		break;
				}
				 
			}
			
			}
			}
			    if(flag){
			    	//cout<<"///";
			    	ans++;
				}
				//cout<<endl;
			}
			for(int u=1;u<=n;u++){
				for(int j=1;j<=n;j++){
					if(j==u) w[j]=1;
				    else w[j]=2;
				}
				
				for(int i=1;i<=n;i++){
					if(w[i]==1) b[i].v=2*a[i],b[i].o=1;
					else b[i].v=a[i],b[i].o=0;
				}
				sort(b+1,b+n+1,cmp1);
				int mm=m;bool cc=0;
				bool ff=1;
				for(int i=1;i<=n;i++){
					if(!b[i].o&&mm) mm-=2;
					if(b[i].o&&mm) mm-=1,cc=1;
					if(!b[i].o&&mm<2&&cc){
						ff=0;
						break;
					}
				}
				if(ff) ans++;
			}
			cout<<ans<<endl;
		}
	}
}
