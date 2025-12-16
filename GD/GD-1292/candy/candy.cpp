#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int x[N],y[N],n,min1=1e9;
long long m,ans=0,mans=0;
int read(){
	int s=0,f=1;char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<1)+(s<<3)+(ch^48);
		ch=getchar();
	}
	return s*f;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();cin>>m;
	for(int i=1;i<=n;i++){
		x[i]=read(),y[i]=read();
		min1=min(min1,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ans=m/min1*2;int ex=m-ans*min1/2;
	mans=ans;
	for(int i=1;i<=n;i++){
		if(ex>=x[i]){
			ex-=x[i];ans++;
		}
		else{
			ans--;
			ex+=min1-x[i];
		}
		mans=max(mans,ans);
	}
	cout<<mans;
	fclose(stdin);fclose(stdout);
}
/*4 15
1 9 3 4 2 12 4 3
*/
