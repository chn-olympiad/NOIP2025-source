#include<bits/stdc++.h>
using namespace std;
long long a1[5010],a2[5010],a3,a5,a6;
struct t1{
	long long i,j;
}a4[5010];
bool s1(t1 a,t1 b){
	if(a.i*b.j!=a.j*b.i){
		return a.i*b.j>a.j*b.i;
	}
	return a.i>b.i;
}
void s2(long long a){
	long long i,j,k;
	if(a>a5){
		for(i=1;i<=a5;i++){
			a4[i].i=a1[i];
			a4[i].j=a2[i];
		}
		sort(a4+1,a4+1+a5,s1);
		j=a3;
		for(i=1;i<=a5;i++){
			if(a4[i].j==1){
				k=a4[i].i;
			}
			if(j>a4[i].j){
				j-=a4[i].j;
			}else{
				break;
			}
		}
		if(j==1&&i<=a5){
			j=i;
			for(i=j;i<=a5;i++){
				if(a4[i].j==1){
					k+=a4[i].i;
					break;
				}
			}
			if(k<a4[j].i){
				a6--;
			}
		}
		return;
		
	}
	a2[a]=1;
	s2(a+1);
	a2[a]=2;
	s2(a+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long a,b,c,d,e,f,g,h,i,j,k;
	cin>>a;
	cin>>a;
	for(i=1;i<=a;i++){
		cin>>a5>>a3;
		a6=1;
		for(j=1;j<=a5;j++){
			a6*=2;
			cin>>a1[j];
		}
		s2(1);
		cout<<a6<<endl;
	}
	return 0;
}
