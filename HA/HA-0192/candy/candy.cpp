#include<bits/stdc++.h>
using namespace std;
int n,t,de,ansB,ansC;
long long m;
int a[10005][3],add[10005];
struct M{
	int num1,num2,k;
}minn;
void solveA(){
	for( t=0;t<=n-1;t++){
		if(de-add[t+1]<0)break;
		de-=add[t+1];
	//	cout<<add[t+1]<<endl;
	}
//	cout<<add[t+1]<<endl;
}
void planB(){
	int w;
	for(int i=1;i<=n;i++){
		if(i==n){
			ansB=n;
			de=m-w;
			break;
		}
		if(add[i]>=minn.num2){
			ansB=i-1;
			de=m-w;
			break;
		}
		w+=add[i];
	}
	if(add[ansB]<=minn.num1)
	ansB=ansB+de/(minn.num1+minn.num2);
	else ansB=ansB+1+(de-minn.num2)/(minn.num1+minn.num2);
}
void planc(){
	int dee=m;
	for(int i=1;i<=n;i++){
		if(a[i][1]<=(minn.num1+minn.num2)/2&&a[i][1]<=a[i][2]){
			if(dee-a[i][1]<0)break;
			ansC++;
			dee-=a[i][1];
			swap(a[i][1],a[i][2]);
		}	
		add[i]=a[i][1];
	}
	sort(add+1,add+1+n);
	 de=dee%(minn.num1+minn.num2);
	 solveA();
	 ansC=ansC+dee/(minn.num1+minn.num2)*2+t;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out ","w",stdout);
	scanf("%d%lld",&n,&m);
	minn.num1=1e9+5;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i][1],&a[i][2]);
		add[i]=a[i][1];
		if(minn.num1+minn.num2>a[i][1]+a[i][2]||(minn.num1+minn.num2==a[i][1]+a[i][2]&&minn.num2>a[i][2])){
			minn.num1=a[i][1];
			minn.num2=a[i][2];
			minn.k=i;
		}
	}
	sort(add+1,add+n+1);
	de=m%(minn.num1+minn.num2);
	solveA();
	int ansA=m/(minn.num1+minn.num2)*2+t;
	planB();
	planc();
	printf("%d",max(ansA,max(ansB,ansC)));
	return 0;
} 
