#include<bits/stdc++.h>
using namespace std;
int T,n,m;
int head[1003],nxt[1003],p[1003],d[1003];
int maxn=-1,mex[1003],a[1003];
bool sb[1003][1003];
void deep(int now){
	for(int i=head[now];i;i=nxt[i]){
		d[i]=d[p[i]]+1;
		deep(i);
	}
	return;
}
int js(){
	int sum=0;
	//算mexb
	for(int i=m;i>=0;i--){//深度
		for(int j=1;j<=n;j++){//算j
			if(d[j]==i){
				sb[j][a[j]]=true;
				for(int k=head[j];k;k=nxt[k]){//j的子节点
					for(int l=0;l<=n;l++){//数值l有没有
						if(sb[k][l]){
							sb[j][l]=true;
						}
					}
				}
			}
		}
	}
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=n;j++){
//			if(sb[i][j]){
//				cout<<j<<" ";
//			}
//		}
//		cout<<endl;
//	}
	for(int i=1;i<=n;i++){
		int t=0;
		while(sb[i][t]){
			t++;
		}
		mex[i]=t;
	}
//	for(int i=1;i<=n;i++){
//		cout<<mex[i]<<" ";
//	}
//	cout<<endl<<endl;
	for(int i=1;i<=n;i++){
		sum+=mex[i];
	}
	return sum;
}
void dfs(int now){
	if(now==n+1){
//		for(int i=1;i<=n;i++){
//			cout<<a[i]<<" ";
//		}
//		cout<<endl;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				sb[i][j]=false;
			}
			mex[i]=0;
		}
		maxn=max(maxn,js());
		return;
	}
	for(int i=0;i<=n;i++){
		a[now]=i;
		dfs(now+1);
		a[now]=0;
	}	
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		m=0;
		maxn=-1;
		for(int i=1;i<=n;i++){
			d[i]=0;
			p[i]=0;
			head[i]=0;
			nxt[i]=0;
			mex[i]=0;
			a[i]=0;
			for(int j=0;j<=n;j++){
				sb[i][j]=0;
			}
		}
		p[1]=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			nxt[i]=head[p[i]];
			head[p[i]]=i;
		}
		d[1]=0;
		deep(1);
		for(int i=1;i<=n;i++){
			m=max(m,d[i]);
		}
		dfs(1);
//		for(int i=1;i<=n;i++){
//			cout<<a[i]<<" ";
//		}
//		cout<<endl;
		cout<<maxn<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
/*
9
13
*/
