#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int a[100100];
struct edge{
	int jz,w,b;
}e[100100];
int n,m;
int sum;
bool cmp(edge x,edge y){
    return x.jz<y.jz;
}
void dfs(int x){
	if(x<=n){
		for(int i=1;i<=2;i++){
		    e[x].jz=a[x]*(i%2+1);
		    e[x].w=i;
		    e[x].b=x;
		    dfs(x+1);
	    }
	}else{
		int cnt=m;
		sort(e+1,e+1+n,cmp);
        for(int i=n;i>=1;i--){
        	if(cnt>=e[i].w){
        		cnt=cnt-e[i].w;
			} 
		}
		if(cnt==0) sum++;
		return ;
		
	}
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int t;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sum=0;
	    dfs(1);
	    cout<<sum<<endl;
	}
	return 0;
}
