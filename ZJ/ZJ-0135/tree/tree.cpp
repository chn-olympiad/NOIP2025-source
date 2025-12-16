#include<bits/stdc++.h>
using namespace std;
#define LL long long
LL read(){
	LL u=0;char ch=getchar();
	while(ch<'0'||ch>'9')ch=getchar();
	while(ch>='0'&&ch<='9'){u=u*10+ch-'0';ch=getchar();}
	return u;
}
void write(LL u){
	if(u<10){putchar(u+'0');return;}
	write(u/10);
	putchar(u%10+'0');
}
int T,n,m,ans,sum,a[50],num,flag;
vector<int>mp[5005];
bitset<15>se[50];
void get(int x){
	if(flag)return;
	se[x]&=se[0];
	for(int i=0;i<mp[x].size();i++){
		get(mp[x][i]);
	}
	for(int i=0;i<mp[x].size();i++){
		se[x]|=se[mp[x][i]];
	}
	if(se[x][a[x]]==1){
		flag=1;
		return;
	}
	se[x][a[x]]=1;
	for(int i=0;i<n;i++){
		if(se[x][i]==0){
			sum+=i;
			break;
		}
	}
}
void dfs(int x){
	if(x==n+1){
		sum=flag=0;
		get(1);
		ans=max(sum,ans);
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		ans=0;
		n=read();m=read();
		for(int i=2;i<=n;i++){
			int u=read();
			mp[u].push_back(i);
		}
		dfs(1);
		for(int i=1;i<=n;i++)mp[i].clear();
		write(ans);
		putchar('\n');
	}
	return 0;
}
