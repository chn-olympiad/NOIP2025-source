#include<bits/stdc++.h>
using namespace std;
int n,m,q;
int pl[50005],pr[50005];
int a[50005];
long long s[50005];
long long maxx[50005];
int id1(){
	for(int i=1;i<=n;i++)
	s[i]=s[i-1]+a[i];
	for(int op=1;op<=q;op++){
		for(int i=1;i<=n;i++)maxx[i]=-1e17;
		 for(int i=1;i<=n-pl[op]+1;i++){
		 long long qwe=-1e17;
		 	for(int j=min(pr[op]+i-1,n);j>=pl[op]+i-1;j--){
			qwe=max(qwe,s[j]-s[i-1]);
			maxx[j]=max(maxx[j],qwe);
			}
			for(int j=pl[op]+i-2;j>=i;j--)maxx[j]=max(maxx[j],qwe);
		 }
		 long long ans=0;
		 for(int i=1;i<=n;i++)ans=(ans)^(maxx[i]*i);
		if(ans<0)printf("184%lld\n",46744073709551616+ans);
		else  printf("%lld\n",ans);
	}
	return 0;
}
int read(){
	char ch=getchar();
	int x=0,f=1;
	if(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	} 
	return x*f;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++)pl[i]=read(),pr[i]=read();
	bool k=1;
	for(int i=1;i<=q;i++){
		if(pr[i]>32)k=0;
	}
	id1();
	return 0;
} 
