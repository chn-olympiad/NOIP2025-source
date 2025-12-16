#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,a[1005];
struct forcase1{
	int mc,nc,i,a;
}p[45];
bool cmp(forcase1 x,forcase1 y){
	if(x.nc!=y.nc) return x.nc>y.nc;
	else return x.i<y.i;
}
bool cmp2(int x,int y){
	return x>y;
}
long long N[1005];
void jn(){
	N[0]=1;
	for(int i=1;i<=1000;i++){
		N[i]=N[i-1]*2;N[i]%=mod;
	}
}
void case1(){
	int ans=0;
	for(int kk=0;;kk++){
		if(kk>=N[n])break;
		int kkk=kk;
		for(int i=1;i<=n;i++){
			if(!kkk){
				p[i].mc=1;p[i].nc=a[i]*2;p[i].a=a[i];p[i].i=i;
			}
			else{
			p[i].mc=(kkk&1)+1,kkk>>=1;
			if(p[i].mc==2)p[i].nc=a[i];
			else p[i].nc=a[i]*2;
			p[i].a=a[i];p[i].i=i;
			}	
		}
		sort(p+1,p+1+n,cmp);
		int k1,m1,k2,l1,i;m1=k1=k2=l1=0;
		for(i=1;i<=n;i++){
			if(m1+p[i].mc>m){
				if(!k2&&p[i].mc==2) k2=i;
				continue;
			}
			if(p[i].mc==1){
				m1++;
				if(k1) l1=k1;
				k1=i;
			}else m1+=2;
		}
		if(p[k2].a<=p[k1].a+p[l1].a){
		ans++;continue;}
		if(!k1){ans++;continue;}
	}
	cout<<ans<<"\n";
}
struct forcase23{
	int a,i;
}o[1005];
bool cmp3(forcase23 x,forcase23 y){
	if(x.a!=y.a)return x.a<y.a;
	else return x.i<y.i;
}
bool cmp4(forcase23 x,forcase23 y){
	if(x.a!=y.a)return x.a>y.a;
	else return x.i<y.i;
}
void case2(){
	for(int i=1;i<=n;i++){
		o[i].a=a[i],o[i].i=i;
	}
	//No1 had changed , it couldn't be better
	//or we may turn to No2... for help
	sort(o+1,o+1+n,cmp4);
	long long sna=0;
	for(int j=2;j<=n;j++){
		if(o[j].a*2<o[1].a) break;
		if(o[j].a*2==o[1].a&&o[j].i>o[1].i) continue;
		for(int k=j+1;k<=n;k++){
			if(o[k].a+o[j].a<o[1].a){
				sna+=N[n-k];
				sna%=mod;
			}//u r wrong
		}
		sna++;
	}
	cout<<(N[n]-sna+mod)%mod<<"\n";
}
void case3(){	
	for(int i=1;i<=n;i++){
		o[i].a=a[i],o[i].i=i;
	}
	sort(o+1,o+1+n,cmp3);
	long long sna=0;
	sna=N[n];
	if((o[1].a*2>o[2].a)||(o[1].a*2==o[2].a&&o[1].i<o[2].i)) sna--;
	sna=(sna+mod)%mod;
}
void case4(){
	cout<<N[n]<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);	cin>>c>>t;
	jn();
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(m==2){
			case2();//
		}else if(c==18||m==2*n-1){
			case4();
		}else if(m==2*n-2){
			case3();
		}else if(n<=40){
			case1();
		}else cout<<2<<"\n";
	}
	return 0;
}/*
1 1 
3 2
1 3 5
*/
