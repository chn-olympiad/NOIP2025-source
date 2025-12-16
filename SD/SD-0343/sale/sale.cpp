#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int n,m;
ll ans,mod=998244353,res,cnt,mm,maxx;
ll op[5145],js;
ll a[5145],f[5140];
struct Node{
  ll a,b;
	int id,x;	
	bool operator < (const Node&q){
		if(b==q.b){
			if(a==q.a)
			  return id>q.id;
			return a<q.a;  
		}
		return b<q.b;
	}
} d[5145];
int st[5145];

void dfs(int x){
	if(x==n+1){/*if(!st[1]&&!st[2]&&st[3])
			  cout<<"****";	*/
			  
		cnt=0;
		maxx=0;
		mm=m;
		for(int i=1;i<=n;i++){ 
			d[i].a=a[i];
			d[i].id=i;
			d[i].x=st[i];
			if(st[i])//w=2
			  d[i].b=d[i].a;
			else
			  d[i].b=d[i].a+d[i].a; //cout<<d[i].b<<' ';
		}
		//cout<<mm<<' ';
		sort(d+1,d+1+n);
		
		for(int i=n;i>=1;i--){
		//	cout<<d[i].b<<' ';
			if(mm>=1+d[i].x){
				mm-=1+d[i].x;
				cnt+=d[i].a;
			}
		}
		//cout<<"++";
		f[0]=0;
		for(int i=1;i<=n;i++) {
			for(int j=m;j>=1+st[i];j--){
	  		f[j]=max(f[j],f[j-st[i]-1]+a[i]);
	  		//cout<<f[j]<<' ';
			}
			//cout<<'\n';
		}
	  	
		  	
		
		for(int j=0;j<=m;j++){
		  maxx=max(maxx,f[j]);
		  //cout<<f[0]<<' ';
		  f[j]=0;
		}
		       
	//	cout<<maxx<<' '<<cnt<<'\n';
		
		if(cnt==maxx)
			ans++;		
		
		return ;
	}
	st[x]=1;
	dfs(x+1);
	st[x]=0;
	dfs(x+1);
}

int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	op[0]=1;
	for(int i=1;i<=5100;i++)
	  op[i]=(op[i-1]+op[i-1])%mod;
	  
	cin>>c>>t;
	if(c>=1&&c<=5){//baoli
	  while(t--)
	  {
	  	ans=0;
	  	cin>>n>>m;
	  	for(int i=1;i<=n;i++){
	  		cin>>a[i];
			}
				  	  
	  	dfs(1);
	  	cout<<ans<<'\n';
		}
	}
	else if(c==7||c==8||c==9||c==14||c==15){//m=2
		while(t--){
			
			cin>>n>>m;
			int l=1,r=n-1;
			int k=0;
			
			for(int i=1;i<=n;i++)
			  cin>>a[i];
			sort(a+1,a+1+n);
			
			ans=op[n];
			
		  for(int i=1;i<=n;i++)
		    if(a[i]+a[i]>a[n]){
		    	k=i;break;
				}
			  
				  	
			int len=0;
			
			while(r>=k){
				while(a[l]+a[r]<a[n]&&l<k){
					len++;
					l++; 
				}
				//cout<<a[k-1]<<' ';
				ans=(ans-op[len]+mod)%mod;
				r--; 
			}
			ans=(ans+mod)%mod;
			
			cout<<ans<<'\n';		 
		}
	}
	else if(c==18){//A
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			  cin>>a[i];
			
			ans=1;
			ans=op[n];
			
			cout<<ans<<'\n';
		}
	}
	
	return 0;
}
/*
18 5
7 1
1 1 1 1 1 1 1
6 5
1 1 1 1 1 1
9 99
9 9 9 9 9 9 9 9 9
3 0
5 5 5
1 1
1
*/
