#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
int t,x,n,m,bk[N],fa[N];
int cmp(int a,int b){
	return a<b;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		int cnt=0;
	memset(bk,0,sizeof(bk));
	cin>>n>>m;
	int ans=n*2,maxn=0;
	for(int i=2;i<=n;i++){
		cin>>x;
		bk[x]++;
		fa[i]=x;
	}
	for(int i=2;i<=n;i++){
		if(!bk[i])cnt++;
		maxn=max(maxn,bk[i]);
	}
	ans-=cnt+2;
	sort(bk+1,bk+1+n,cmp);
	ans+=maxn+2;
	cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
	//14 15µãÖ®Á¦ 
}
