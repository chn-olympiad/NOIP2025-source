#include<bits/stdc++.h>
using namespace std;
const int N=10000005;
inline long long rd(){
	long long f=1,res=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		res=res*10+(long long)(ch)-'0';
		ch=getchar();
	}
	return res*f;
}
long long n,m,x[100005],y[100005],ans=0;
struct e{
	long long z,id;
}z[N];
bool cmp(e a,e b){
	if(a.z!=b.z)return a.z<b.z;
	else return a.id<b.id;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd();
	m=rd();
	for(int i=1;i<=n;i++){
		x[i]=rd();
		y[i]=rd();
		z[i].z=x[i]+y[i];
		z[i].id=i;
	}
	for(int i=n+1;i<=n*2;i++){
		z[i].z=x[i-n]*2;
		z[i].id=i;
	}
	sort(z+1,z+2*n+1,cmp);
	/*for(int i=1;i<=n*2;i++){
		printf("%lld %lld\n",z[i].z,z[i].id);
	}*/
	for(int i=1;i<=n*2;i++){
		if(z[i].id>n&&m>=z[i].z/2){
			m-=z[i].z/2;
			ans++;
			//cout<<z[i].id<<' '<<z[i].z<<' '<<m<<endl;
			x[z[i].id-n]=y[z[i].id-n];
		}
		else {
			//cout<<m<<endl;
			//cout<<"****"<<z[i].z<<endl;
			ans+=(m/z[i].z)*2;
			m-=(m/z[i].z)*z[i].z;
			if(z[i-1].z/2+m>=z[i].z){
				m=m+z[i-1].z/2-z[i].z;
				ans++;
			}
			break;
		}
	}
	//printf("%lld\n",ans);
	//printf("%lld\n",m/z[1]);
	//ans+=(m/z[1])*2;
	//m-=(m/z[1])*z[1];
	/*for(int i=1;i<=n;i++){
		cout<<x[i]<<' '<<endl;
		for(int j=m;j>=x[i];j--){
			dp[j]=max(dp[j],dp[j-x[i]]+1);
		}
	}
	ans+=dp[m];*/
	//cout<<x[903]<<' '<<y[903]<<endl;
	sort(x+1,x+n+1);
	//cout<<x[1]<<endl;
	for(int i=1;i<=n;i++){
		if(m>=x[i]){
			ans++;
			m-=x[i];
		}
	}
	printf("%lld\n",ans);
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

4 10
1 10
2 6
3 6
4 5
*/
