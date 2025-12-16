#include<bits/stdc++.h>
using namespace std;
long long a1[5010],a2[5010],a3[5010][5010],a4[5010];
long long s1(long long a,long long b){
	long long i=1,j=a,k=b;
	if(b<0){
		return 0;
	}
	while(k){
		if(k%2==1){
			i*=j;
			i%=998244353;
		}
		j*=j;
		j%=998244353;
		k/=2;
	}
	return i;
}
long long s2(long long a,long long b){
	long long i,j=1,k;
	for(i=1;i<=a2[0];i++){
		j*=s1(a3[a]-a3[b],a2[i]);
		j%=998244353;
	}
	return j;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long a,b,c,d,e,f,g,h,i,j,k;
	cin>>a;
	cin>>a;
	for(i=2;i<=5000;i++){
		if(a1[i]==0){
			a2[0]++;
			a2[a2[0]]=i;
			for(j=1;j*i<=5000;j++){
				a1[i*j]=1;
			}
		}
	}
	for(i=2;i<=5000;i++){
		b=i;
		for(j=1;j<=a2[0];j++){
			while(b%a2[j]==0){
				b/=a2[j];
				a3[i][j]++;
			}
			if(b==1){
				break;
			}
		}
		for(j=1;j<=a2[0];j++){
			a3[i][j]+=a3[i-1][j];
		}
	}
	for(i=1;i<=a;i++){
		cin>>b>>c;
		d=s1(2,b);
		for(j=1;j<=b;j++){
			cin>>a4[j];
		}
		sort(a4+1,a4+1+b);
		for(j=b;j>=1;j--){
			e=j-1;
			while(a4[e]*2>a4[j]){
				e--;
			}
			f=e;
			for(k=j-1;k>e;k--){
				if(b*2-j-k+1<c){
					continue;
				}
				while(a4[f]+a4[k]>=a4[j]){
					f--;
				}
				d-=s2(b-k-1,c-2)*(s1(2,max(1ll,f))-1);
			}
		}
		cout<<d<<endl;
	}
	return 0;
}
