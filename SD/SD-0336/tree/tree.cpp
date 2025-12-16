#include<iostream>
using namespace std;
struct node{
    int a;
	int t;
}stu[100010];
long long head[100010],cnt=0,ans,v[100010],g,n,m,p[100010];
bool book[310][310];
void add(int a,int b){
	cnt++;
	stu[cnt].a=b;
	stu[cnt].t=head[a];
	head[a]=cnt;
	return;
}
long long t;
void slove(int t){
	book[t][v[t]]=1;
	for(int i=head[t];i;i=stu[i].t){
		if(stu[i].a==p[t]) continue;
		slove(stu[i].a);
		for(int j=0;j<=n;j++){
			book[t][j]|=book[stu[i].a][j];
		}
	}
	for(int i=0;i<=n;i++){
		if(book[t][i]) continue;
		g+=i;
		break;
	}
	return;
}
void dfs(int t){
	if(t>=n+1){
		g=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				book[i][j]=0;
			}
		}
		slove(1);
		ans=max(ans,g);
		return;
	}
	for(int i=0;i<=n;i++){
		v[t]=i;
		dfs(t+1);
	}
}
void clean(){
	for(int i=1;i<=n;i++){
		head[i]=0;
	}
	cnt=0;
	n=m=0;
	ans=0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		clean();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			add(p[i],i);
			add(i,p[i]);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
}
