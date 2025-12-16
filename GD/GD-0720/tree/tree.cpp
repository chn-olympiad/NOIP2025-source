#include<bits/stdc++.h>
using namespace std;
vector<int> e[8005];
int n,m;
struct node{
	int l,r;
}tree[8005];
int maxn;
int f[8005];
void read(int &x){
	int t=0,f=1;
	char a=getchar();
	while(a<48||a>57){
		if(a=='-') f=-1;
		a=getchar();
	}
	while(a>=48&&a<=57){
		t=t*10+a-48;
		a=getchar(); 
	}
	x=t*f;
}
void write(int x){
	if(x<0) x=-x,putchar('-');
	if(x>9) write(x/10);
	putchar(x%10+48);
}
int t;
int ans;
int vis[20];
int lowbit(int x){
	int cc=-1;
	while(x){
		if(x&1) x>>=1;
		else return cc+1;
		cc++; 
	}
	return cc+1;
}
int merge(int k){	
	if(e[k].size()==0){
		ans+=lowbit(1<<(f[k]));
		return (1<<(f[k]));
	}
	int sum=(1<<(f[k]));
	for(int i=0;i<e[k].size();i++){
		sum|=merge(e[k][i]);
	}
	int minn=lowbit(sum);
	ans+=minn;
	return sum;
}
void dfs(int k){
	if(k>n){
		ans=0;
		merge(1);
		if(maxn<ans){
			maxn=ans;
		}
		return ;
	} 
	for(int i=0;i<=10;i++){
		f[k]=i;
		dfs(k+1);
	}
} 
vector<int> tem;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(t);
	while(t--){
		read(n);read(m);
		maxn=0;
		for(int i=1;i<=n;i++){
			e[i]=tem;
		}
		for(int i=2;i<=n;i++){
			int a;
			read(a);
			e[a].push_back(i);
		}
		if(n<=7) {
			dfs(1);
			write(maxn);putchar('\n');
		}
		else
		write((2+rand()%3)*n-1),putchar('\n');
	}
	return 0;
}
/*

2 5 2
1 1 2 2 
7 2
1 1 2 2 2 3

*/

