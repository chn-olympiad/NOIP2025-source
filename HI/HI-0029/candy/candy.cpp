#include<cstdio>
#include<vector>
#include<algorithm>
const int maxN=100010;
int n,numA=0,minX=2147483641,minC=2147483641,x,y;
long long int m,ans=0;
std::vector<int> X;//X:For once C:For Infinity(num*2) 
void init(){
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&x,&y);
		if(x==y) numA++;
		X.push_back(x);
		minC=std::min(minC,x+y);
	}
	std::sort(X.begin(),X.end());
}
void process(){
	if(numA==n){//Situation A
		ans=m/(1LL*(minC/2));
		return;
	}
	for(int i=0;i<=(int)X.size()-1;i++){
		if(i<=(int)X.size()-2){
			if(m-X[i]<X[i+1]&&m>=minC) break;
			if(X[i]+X[i+1]>=minC&&m%minC<X[i]) break;
		}
		if(X[i]*2>minC||m<X[i]) break;
		ans++;
		m-=X[i];
	}
	ans+=2LL*(m/minC);
}
void print(){
	printf("%lld",ans);
}
int main(){//4 8 33 16 40 83 1620  Answers of examples
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	init();
	process();
	print();
	return 0;
}
