#include <bits/stdc++.h>
using namespace std;
int n,m,x[100010],y[100010],ans,k[100010],p[100010];
bool cmp(int a,int b){
	return a<b;
}
int main(){
	freopen("candy.in","w",stdin);
	freopen("candy.out","r",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]==y[i]){
			k[i]=1;
		}
	}
	int A=1;
	for(int i=1;i<=n;i++){
		if(k[i]!=1){
			A=0;
			break;
		}
	}
	if(n==1){
		int l=1;
		while(m>0){
			if(l%2==0){
				m-=y[1];
				ans++;
			}
			else{
				m-=x[1];
				ans++;
			}
			l++;
		}
		cout<<ans;
	}else if(A==1){
		sort(x+1,x+n+1,cmp);
		/*for(int i=1;i<=n;i++){
			cout<<x[i]<<" ";
		}*/
		cout<<m/x[1];
	}else{
		for(int i=1;i<=n;i++){
			p[i]=x[i];
		}
		while(m>0){
			int w=0x3f3f;
			for(int i=1;i<=n;i++){
				w=min(w,p[i]);
			}
			m-=w;
			for(int i=1;i<=n;i++){
				if(w==p[i]&&p[i]==x[i]){
					p[i]=y[i];
				}else if(w==p[i]&&p[i]==y[i]){
					p[i]=x[i];
				}
			}
			ans++;
		}
		cout<<ans;
	}
	return 0;
}
