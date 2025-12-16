#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
int n;
ll a[114514];
int q;
int l,r;
ll res[114][114];
ll ans;
long long cnt[114514];
ll op[114514],ls,rs;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	
	for(int i=1;i<=100;i++)
	  for(int j=i;j<=100;j++){
	  	int cnt=0;
	  	for(int k=i;k<=j;k++)
	  	  cnt+=a[k];
	  	res[i][j]=cnt;  
		}
	  
	cin>>q;

	while(q--){
		ans=0;
		cin>>l>>r;
		if(l==r){
			for(int i=1;i<=n;i++)
			  cnt[i]=-1e18;
			cnt[1]=0;
			ls=1;rs=0;
			
			for(int i=1;i<=l;i++)
				cnt[1]+=a[i];
				
			op[++rs]=1;	
			ans=cnt[op[ls]];
			
			for(ll i=2;i<=n;i++){
				if(i+l-1<=n)
				  cnt[i]=cnt[i-1]-a[i-1]+a[i+l-1];
				else
				  cnt[i]=-1e18;	  
				  
				if(i-op[ls]>=l)
				  ls++;
				  
				while(cnt[i]>=cnt[op[rs]]&&rs>=ls)
				  rs--;
				  
				op[++rs]=i; 
				ans=ans^(i*cnt[op[ls]]); 
			}
			
			/*for(int i=n-l+1;i<=n;i++){
				if(i-op[ls]>=l)
				  ls++;
				ans=ans^i&op[ls];  
			}*/
			
		}
		/*else{
			op=1;
			if(r<=40){
				for(int i=l;i<=r;i++){
					cnt=0;
					for(int j=l;j<=r;j++)
				  	for(int k=j;k<=r;k++){
				  		if(j<=i&&i<=k)
				  		  cnt=max(cnt,res[j][k]);
						}
					ans=ans^(i*cnt);
				}	
			}
		}*/
		
		cout<<ans<<'\n';
	}	
	
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
