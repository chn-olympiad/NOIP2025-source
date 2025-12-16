#include<bits/stdc++.h>
using namespace std;
long long a1[8010],a3[8010],a4[8010],a5[8010],a6[8010],a7[8010][8010];
struct t1{
	long long i,j;
}a2[8010];
bool s1(t1 a,t1 b){
	return a.i<b.i;
}
bool s3(long long a,long long b){
	return a5[a]>a5[b];
}
void s2(long long a){
	long long i,j,k;
	for(i=a3[a-1]+1;i<=a3[a];i++){
		a4[a2[i].j]=a;
		a5[a2[i].j]=a5[a]+1;
		s2(a2[i].j);
	}
}
void s4(long long a,long long b){
	long long i=a5[a]/2,j=a,k;
	while(a5[j]!=i){
		j=a4[j];
	}
	k=a1[j];
	j=a;
	while(j!=0){
		a7[j][k]=b;
		while(a7[j][a1[j]]==b){
			a1[j]++;
		}
		j=a4[j];
	}
}
int main(){
	freopen("tree2.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long a,b,c,d,e,f,g,h,i,j,k;
	cin>>a;
	for(i=1;i<=a;i++){
		cin>>b>>c;
		for(j=1;j<=b;j++){
			a3[j]=0;
		}
		for(j=1;j<b;j++){
			cin>>a2[j].i;
			a2[j].j=j+1;
			a3[a2[j].i]++;
		}
		for(j=2;j<=b;j++){
			a3[j]+=a3[j-1];
			a6[j]=j;
			a1[j]=0;
		}
		a6[1]=1;
		a1[1]=0;
		sort(a2+1,a2+b,s1);
		s2(1);
		sort(a6+1,a6+b+1,s3);
		for(j=1;j<=b;j++){
			s4(a6[j],i);
		}
		c=0;
		for(j=1;j<=b;j++){
			c+=a1[j];
		}
		cout<<c<<endl;
	}
	return 0;
}
