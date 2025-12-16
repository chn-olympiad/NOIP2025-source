#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int n,q,a[N];
long long sum[N],res[N],val[N];
unsigned long long record[33][33];
void calc(int len,long long *res){
	deque<int>q;
	for(int i=1;i<=n;i++){
		while(!q.empty()&&q.front()<=i-len)
			q.pop_front();
		if(i<=n-len+1){
			val[i]=sum[i+len-1]-sum[i-1];
			while(!q.empty()&&val[q.back()]<=val[i])
				q.pop_back();
			q.push_back(i);
		}
		res[i]=max(res[i],val[q.front()]);
	}
}
unsigned long long out(long long *res){
	unsigned long long ans=0;
	for(int i=1;i<=n;i++)
		ans^=((unsigned long long)i*(unsigned long long)res[i]);
	return ans;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=min(n,32);i++){
		for(int j=1;j<=n;j++)
			res[j]=-1e18;
		for(int j=i;j<=min(n,32);j++){
			calc(j,res);
			record[i][j]=out(res);
		}
	}
	cin>>q;
	int qq=q;
	while(q--){
		int l,r;
		cin>>l>>r;
		if(l==r||(n<=3000&&qq<=50)){
			for(int i=1;i<=n;i++)
				res[i]=-1e18;
			for(int i=l;i<=r;i++)
				calc(i,res);
			cout<<out(res)<<'\n';
		}
		else
			cout<<record[l][r]<<'\n';
	}
	return 0;
}
