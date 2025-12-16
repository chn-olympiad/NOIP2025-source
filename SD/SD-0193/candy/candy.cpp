#include<bits\stdc++.h>
using namespace std;
const int N=100100;
int read(){
	int x=0;
	char c=getchar();
	while(c>'9'||c<'0'){
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}
int ans,n,m,a[N],b[N],sum[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		b[i]=read(); 
		sum[i]=a[i]+b[i];
	}	
	sort(sum+1,sum+1+n);
	sort(a+1,a+1+n);
	int mm=m;
	int res=(mm/sum[1])*2;
	ans=res;
	mm%=sum[1];
	int op=1;
//	cout<<mm<<" "<<res<<"\n";
	for(int j=op;j<=n;j++){
		if(a[j]<=mm){
			mm-=a[j];
			res++;
			op=j+1;
		}
		else{
			break;
		}
	}
	ans=max(ans,res);
	int pre=res;
	for(int i=1;i<=m/sum[1];i++){
		res-=2;
		mm+=sum[1];
		for(int j=op;j<=n;j++){
			if(a[j]<=mm){
				mm-=a[j];
				res++;
				op=j+1;
			}
			else{
				break;
			}
		}
//		cout<<res<<" "<<op<<"\n";
		ans=max(res,ans);
		if(op>n||res<pre){
			break;
		}
		pre=res;
	}
	cout<<ans;
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
