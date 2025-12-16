#include<bits/stdc++.h>
using namespace std;

const unsigned long long MOD=2e64;

int qread(){
	char c=getchar();
	int x=0,f=1;
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}

int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	int n=qread();
	int *pre=new int[n+1];
	pre[0]=0;
	for(int i=1;i<=n;i++){
		pre[i]=qread()+pre[0];
	}
	
	int q=qread();
	vector<int> k;
	while(q--){
		vector<int> result;
		int L=qread(),R=qread();
		for(int i=L;i<=R;i++){
			for(int j=i;j<=R;j++){
				result.push_back(pre[j]-pre[i-1]);
			}
		}
		int maxn=INT_MIN;
		for(int i=0;i<result.size();i++){
			maxn=max(maxn,result[i]);
		}
		k.push_back(maxn);
	}
	
	unsigned long long ans=0;
	for(int i=1;i<=n;i++){
		ans=i*k[i]%MOD;
	}
	
	printf("%llu\n",ans);
}
