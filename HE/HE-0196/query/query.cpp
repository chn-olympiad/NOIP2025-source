#include<bits/stdc++.h> 
using namespace std;
long long n,m;
struct qw{
	int a,b,c;
	bool d=false;
};
qw e[100005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n>>m;
	int man=1000000,g,ans=0;
	for(int i=0;i<n;i++){
		cin>>e[i].a>>e[i].b;
		e[i].c=e[i].a+e[i].b;
		if(man>e[i].c){
			g=i;
			man=e[i].c;
		}
	}
	for(int i=0;i<n;i++){
		if((e[i].a<e[g].b||e[i].a<e[g].a)&&i!=g){
			ans++;
			m-=e[i].a;
		}
	}
	cout<<ans<<endl;
	int y=m/e[g].c;
	ans+=y*2;
	if(e[g].a<(m%e[g].c)){
		ans+=1;
	}
	cout<<ans;
	return 0;
}
