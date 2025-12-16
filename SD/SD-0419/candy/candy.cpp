#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mk make_pair
int a[1000005];
int b[1000005];
priority_queue<pair<int,int> ,vector<pair<int,int> >,greater<pair<int,int> > >q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	int min1=1e18;
	int mini=-1;
	int p=1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		q.push(mk(a[i],i));
		if(min1>a[i]+b[i])mini=i;
		min1=min(min1,a[i]+b[i]);
	}
	int k=m;
	int ans=0;
	bool fl=0;
	int max1=0;
	while(k>0){
		if(q.top().first>min1/2){
			if(k>q.top().first and k<min1){
				ans++;
				cout<<ans;
				return 0;
			}
			p=q.top().first;
			break;
		}
		if(k>=q.top().first){
			k-=q.top().first;
			if(mini==q.top().first){
				fl=1;
				q.push(mk(b[q.top().second],-2));
				ans++;
			}
			else{
				q.push(mk(b[q.top().second],-1));
				ans++;
			}
			max1=q.top().first; 
			q.pop();	
		}
		else{
			break;
		}
	}
	if(fl){
		if(k>=b[mini]){
			k-=b[mini];
			ans++;
		}
	}
	ans+=(k/min1)*2;
	k%=min1;
	if(k+max1>=min1){
		k+=max1;
		k-=min1;
		ans+=1;
	}
	if(k>a[mini]){
		ans++;
	}
	else{
		if(k>p){
			ans++;
		}
	}
	cout<<ans;
} 


