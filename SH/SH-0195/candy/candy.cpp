#include<bits/stdc++.h>
using namespace std;
struct can{
	long long vl;
	long long id;
};
//6 is WA but i dont know why
//我手算了  6的ans应该是82而非83？
//太荒谬了 我死了
can x[100009];
long long y[100009];
long long z[100009];
bool vst[100009];
bool cmp(const can &s1,const can &s2){
	return s1.vl<s2.vl;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n = 0;
	long long m = 0;
	long long a = 0;
	cin>>n>>m;
	long long o1 = 1145141919810;
	long long o2 = 0;
	long long o3 = 0;
	for(long long f = 1;f<=n;f++){
		cin>>x[f].vl>>y[f];
		x[f].id=f;
		z[f]=x[f].vl+y[f];
		if(z[f]<o1){
			o1=z[f];
			o2=x[f].vl;
			o3=f;
		}
	}
	x[o3].vl=1145141919810;
	sort(x+1,x+1+n,cmp);
//	cout<<o1<<" "<<o2<<" "<<y[o3]<<endl;
//	for(long long f = 1;f<=n;f++){
//		cout<<x[f].vl<<" ";
//	}
//	cout<<endl;
	long long o_f = 0;
	for(long long f = 1;f<=n;){
		if(x[f].id==o3){
			o_f=f;
			break;
		}
		if(x[f].vl+x[f+1].vl<=o1&&m>=x[f].vl+x[f+1].vl&&f+1<=n){
			a+=2;
//			cout<<m<<" ";
			m-=x[f].vl+x[f+1].vl;
//			cout<<x[f].vl+x[f+1].vl<<" "<<m<<endl;
			vst[f]=vst[f+1]=1;
			f=f+2;
		}else{
			o_f=f;
			break;
		}
	}
//	cout<<o_f<<" "<<m<<endl;
//	cout<<m/o1<<" ";
	a+=(m/o1)*2;
	m%=o1;
//	cout<<m<<" "<<o2<<" "<<x[o_f].vl<<endl;
	if(m>=x[o_f].vl){
		a++;
		m-=x[o_f].vl;
	}
	if(m>=o2){
		m-=o2;
		a++;
	}
	cout<<a;
	return 0;
}
