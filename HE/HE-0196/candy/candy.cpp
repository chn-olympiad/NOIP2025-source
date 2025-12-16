#include<bits/stdc++.h> 
using namespace std;
long long n,m;
struct qw{
	int a,b,c;
	bool d=false;
};
qw e[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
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
		if((e[i].a<=e[g].c/2)&&i!=g&&m-e[i].a>0){
			e[i].d=1;
			ans++;
			m-=e[i].a;
		}
	}
	cout<<ans<<endl;
	int y=m/e[g].c;
	ans+=y*2;
	m=m%e[g].c;
	if(e[g].a<m){
		e[g].d=1;
		ans+=1;
		m-=e[g].a;
	}
	for(int i=0;i<n;i++){
		if(e[g].d){
			if(e[i].d){
				if(e[i].b<m){
					ans++;m-=e[i].b;
				}
			}else{
				if(e[i].a<m){
					ans++;m-=e[i].a;
				}
			}
		}
		else{
			if(e[i].d){
				if(e[i].b<m){
					ans++;m-=e[i].b;
				}
			}else{
				if(e[i].a<m){
					ans++;m-=e[i].a;
				}
			}
		}
	}
	cout<<ans;
	return 0;
}
