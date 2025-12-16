#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!(ch>='0'&&ch<='9')){
		if(ch=='-')	f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)	write(x/10);
	putchar(x%10+'0');
	return ;
}
const int N=8010;
int fa[N],ans[N],b[N],dp[N];
vector<int> a[N];
bool cmp(int x,int y){
	return fa[x]<fa[y];
}
void dfs(int now){
	//cout<<now<<endl;
	if(a[now].size()==0)	return ;
	int maxx=0;
	for(int i=0;i<a[now].size();i++){
		int to=a[now][i];
		dfs(to);
		maxx=max(maxx,ans[to]);
	}
	ans[now]=maxx+1;
	return ;
}
int dfs2(int now){
	if(dp[now]!=-1e9)	return dp[now];
	if(a[now].size()==0){
		if(ans[now]==0)	return dp[now]=1;
		else	return dp[now]=0;
	}
	int sum=0;
	for(int i=0;i<a[now].size();i++){
		int to=a[now][i];
		sum+=dfs2(to);
	}
	sum+=ans[now]+1;
	return dp[now]=sum;
}
void dfs3(int now){
	//cout<<now<<endl;
	if(a[now].size()==0){
		if(ans[now]==0)	dp[now]=1;
		else	dp[now]=0;
		return ;
	}
	int minn1=1e9,minn2=1e9;
	for(int i=0;i<a[now].size();i++){
		int to=a[now][i];
		dfs(to);
		if(minn1>ans[to]){
			minn2=minn1;
			minn1=ans[to];
		}
	}
	dp[now]=minn2;
	return ;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--){
		int n=read(),m=read();
		for(int i=1;i<=n;i++){
			ans[i]=0;
			fa[i]=0;
			a[i].clear();
			b[i]=0;
			dp[i]=-1e9;
		}
		for(int i=2;i<=n;i++){
			int p=read();
			a[p].push_back(i);
			fa[i]=p;
		}
		int f=0;
		for(int i=1;i<=n;i++){
			if(a[i].size()==0){
				b[f++]=i;
			}
		}
		sort(b,b+f,cmp);
		//for(int i=0;i<f;i++)	cout<<b[i]<<" "<<fa[b[i]]<<endl;
		for(int i=0;i<f;i++){
			int pos=i;
			while(fa[b[pos]]==fa[b[i]]&&pos<f)	pos++;
			pos--;
			//cout<<pos<<" "<<i<<endl;
			for(int k=i;k<=pos;k++)	ans[b[k]]=k-i;
			i=pos;
		}	
		//for(int i=1;i<=n;i++)	cout<<ans[i]<<" ";
		//cout<<"yes";
		dfs(1);
		//cout<<"yes2"<<endl;
		int maxx=dfs2(1);
		write(maxx);
	}
	return 0;
}

