#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=50000+5,P=998244353;
struct yrd{
	int a,c,id;
	double w;
}in[N],in2[N];
int n,m;
bool cmp(yrd a,yrd b){
	if (a.w!=b.w){
		return a.w>b.w;
	}
	if (a.a!=b.a){
		return a.a>b.a;
	}
	return a.id<b.id;
}
void work1(){
	int ans=0;
	for (int i=0;i<(1<<n);i++){
		for (int j=1;j<=n;j++){
			in2[j].a=in[j].a;
			in2[j].id=in[j].id;
			in2[j].c=((i>>(j-1))&1)+1;
			in2[j].w=1.0*in2[j].a/in2[j].c;
		}
		sort(in2+1,in2+n+1,cmp);
		int p1=0,p2=0,p3=0,sum=0,flag=1,flag2=0;
		for (int j=1;j<=n;j++){
			if (sum==m-1){
				if (in2[j].c==1 || p1==0){
					flag=0;
					break;
				}
				flag2=1;
				p2=j;
			}
			if (in2[j].c==1){
				if (flag2==0){
					p1=j;
				}else{
					if (p3==0){
						p3=j;
					}
				}
			}
			sum+=in2[j].c;
		}
		if (flag==1 && in2[p2].a>in2[p1].a+in2[p3].a){
			ans++;
		}
		//cout<<ans<<'\n';
	}
	int ans2=1;
	for (int i=1;i<=n;i++){
		ans2=2ll*ans2%P;
	}
	cout<<(ans2-ans+P)%P<<'\n';
}
int fp(int a,int b){
	int ans=1;
	while (b>0){
		if (b%2==1){
			ans=ans*a%P;
		}
		a=a*a%P;
		b/=2;
	}
	return ans;
}
int jc[N],inv[N];
void init(int n){
	jc[0]=1;
	for (int i=1;i<=n;i++){
		jc[i]=jc[i-1]*i%P;
	}
	inv[n]=fp(jc[n],P-2);
	for (int i=n-1;i>=1;i--){
		inv[i]=inv[i+1]*(i+1)%P;
	}
	inv[0]=1;
}
int C(int n,int m){
	if (n<m){
		return 0;
	}
	return jc[n]*inv[m]%P*inv[n-m]%P;
}
void workB(){
	init(10000);
	int aa[N];
	for (int i=1;i<=n;i++){
		aa[i]=in[i].a;
	}
	sort(aa+1,aa+n+1);
	int ans=0;
	for (int i=1;i<=n;i++){
		int tmp=0;
		for (int i=1;i<=m-i;i++){
			tmp=(tmp+C(n-i,i)*C(i,m-i));
		}
		ans=(ans+tmp)%P;
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while (T--){
		cin>>n>>m;
		int is_A=1,is_B=1;
		for (int i=1;i<=n;i++){
			cin>>in[i].a;
			in[i].id=i;
			if (in[i].a<=5e8){
				is_B=0;
			}
			if (i!=1 && in[i].a!=in[i-1].a){
				is_A=0;
			}
		}
		if (n<=10){
			work1();
		}else if (is_A){
			int ans2=1;
			for (int i=1;i<=n;i++){
				ans2=2ll*ans2%P;
			}
			cout<<ans2%P<<'\n';
		}else if (is_B){
			workB();
		}
	}
	return 0;
}
