#include<iostream>
using namespace std;
const int MAXN=1005;
int n,m;
int x[MAXN],y[MAXN];
int cost,cost_one,cost_two;
int sum,sum_one,sum_two;
int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	int i;
	int l;
	cin>>n>>m;
	for( i = 1 ; i <= n ; i ++ ){
		cin >> x[ i ] >> y[ i ];
	}
	
	if( n == 1 ){
		
		if( x[ 1 ] == y[ 1 ] ){
			sum=m/x[ 1 ];
		}
		
		if( x[ 1 ] != y[ 1 ] ){
			sum_one=m / ( x[ 1 ] + y[ 1 ] );
			l=( m % ( x[ 1 ] + y[ 1 ] ) ) / x[ 1 ];
			sum=sum_one*2+l;
		}
	}
		cout<<sum;
	return 0;
}
