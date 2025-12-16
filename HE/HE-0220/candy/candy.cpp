#include<bits/stdc++.h>
using namespace std;
const int M=100005;
int n;
long long m;
long long x[M],y[M];


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	cin>>n>>m;
	long long sum=0;
	double pmi=0;
	int xp=1;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		double X=x[i],Y=y[i];
		if(i==1){
			pmi=(X+Y)/2;
		}
		double p=(X+Y)/2;
		if(pmi>p){
			pmi=p;
			xp=i;
		}else if(pmi==p && x[xp]>x[i]){
			xp=i;
		}
	}
    for(int i=1;i<=n;i++){
		if(x[i] <= pmi && i!=xp){
			m-=x[i];
			sum++;
		}
	}
    sum+=(m/(x[xp]+y[xp]))*2;
    long long M=m%(x[xp]+y[xp]);
    if(M>=x[xp]){
    	sum++;
	}

    cout<<sum;
	return 0;
}
