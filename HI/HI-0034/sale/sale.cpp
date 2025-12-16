#include<bits/stdc++.h>
using namespace std;
long long c,T, n ,m; 
long long a[50086];
bool aa;
long long cnt=0;
struct vas{
	double xjb;
	long long xj,oj;
	bool key; 
}val[50086];
bool ff(vas x,vas y){
	if(x.xjb!=y.xjb)return x.xjb>y.xjb;
	else return x.oj>y.oj;
}
long long num2=0;
void baoli(long long i,long long sh,long long sum){
	if(sh-val[i].xj<0){
		num2=max(num2,sum);
		return ;
	}
	val[i].key=false;
	for(int il=1;il<=n;il++){
		if(val[il].key){
			baoli(il,sh-val[i].xj,sum+val[i].oj);
		}
	}
	val[i].key=true;
}
void px(long long ab[50086],long long oi){
	if(oi==n+1){
		long long fo=0;
		for(int i=1;i<=n;i++){
			val[i].xjb=a[i]*1.0/ab[i];
			val[i].xj=ab[i];
			val[i].oj=a[i];
			val[i].key=true;
			fo+=ab[i];
		}
		if(fo<=m){
			cnt++;
			cnt%=998244353;
			return;
		}
//		for(int i=1;i<=n;i++) {
//			cout<<"wi = "<<ab[i]<<" : ";
//			cout<<val[i].xjb<<" "<<val[i].xj<<" "<<val[i].oj<<endl;
//			
//		}cout<<endl;
		sort(val+1,val+1+n,ff);
		long long num1=0,coun=0;
		for(int i=1;i<=n;i++){
			if(coun+val[i].xj>m)continue;
			coun+=val[i].xj;
			num1+=val[i].oj;
		}
		num2=0;
		for(int i=1;i<=n;i++){
			baoli(i,m,0);
		}
		if(num1==num2){
			cnt++;
			cnt%=998244353;
		}
//		cout<<num1<<" "<<num2<<endl;
//		cout<<"_________"<<endl;
		return;
	}
	px(ab,oi+1);
	ab[oi]=2;
	px(ab,oi+1); 
	ab[oi]=1;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	long long sa[50086]={};
	for(int t=1;t<=T;t++){
		aa=true;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(i>1&&a[i]!=a[i-1])aa=false;
		}
		if(aa){
			long long numm=1;
			while(n--){
				numm*=2;
				numm%=998244353;
			}
			cout<<numm<<endl;
			continue;
		}
		for(int i=1;i<=n;i++){
			sa[i]=1;
		}
		cnt=0;
		px(sa,1);
		cout<<cnt<<endl;
	}
	fclose(stdin);
	fclose(stdout); 
	return 0;
}

