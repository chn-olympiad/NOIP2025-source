#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10; 
const int mod=998244353;
int c,t;
int n,m;
int a[N]; 
int w[N];
struct node{
	int w;//原价； 
	double num;//性价比；
	int v;//现在花多少钱； 
}sum[N];
node val[N];//原价，共多少钱； 
bool cmp(node x,node y){
	return x.num<y.num;
}
long long ksm(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1) res=res*a%mod;
		b=b>>1;
		a=a*a;
	}
	return res%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c>=1&&c<=5){
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		} 
	  int qwq=0;
	  for(int i=0;i<(1<<n);i++){
	  	priority_queue<pair<int,int> > q1,q2;
	  	 for(int j=0;j<n;j++){
	  	 	if((n>>j)&1){
	  	 		w[j+1]=2;
	  	 		sum[j+1].w=a[j+1]; 
	  	 		sum[j+1].num=1.0*a[j+1]/2;
	  	 		sum[j+1].v=2;
	  	 		q2.push({a[j+1],2});
		       }
		    else{
		    	w[j+1]=1;
		    	sum[j+1].w=a[j+1] ;
		    	sum[j+1].num=1.0*a[j+1];
		    	sum[j+1].v=1;
		        q1.push({a[j+1],1});
			}   
	    }
	    sort(sum+1,sum+1+n,cmp);
	    for(int j=1;j<=n;j++){
	    	val[j].w=val[j-1].w+sum[j].w;//原价 
			val[j].v=val[j-1].v+sum[j].v; //现价； 
		}
		int l=1,r=n;
		int mid;
		while(l<=r){
			int mid=(l+r)>>1;
			if(val[mid].v<=m) l=mid+1;
			else r=mid-1;
		}
		int tot=val[mid].w;
		int ans=0;
		int mm=m;
		while(!q1.empty()&&!q2.empty()||mm==0){
			int x1=q1.top().first;
			int x2=q2.top().first;
			if(x1>=x2){
				ans+=x1;
				q1.pop();
				mm--;
			}
			else if(x1<x2){
				if(x2>x1+q1.top().first){
					mm-=2;
					q2.pop();
					ans+=x2;
				}
				else{
					mm-=2;
					q1.pop();
					ans+=x1;
					ans+=q1.top().first;
					q1.pop(); 
				}
			}
		}
		if(ans<=tot){
			qwq++;
			qwq=qwq%mod;
		}
	  }
	  cout<<qwq<<"\n";
     }
   }
   else{
   	 cout<<ksm(2,n)%mod<<"\n"; 
   }
	return 0;
}
