#include<iostream>
using namespace std;
const int MAXN=1005;
int t;
int d[MAXN];
int a[MAXN];//power
int value;
int ans_sum;
long long S[MAXN];
int n,m;
int p[MAXN];
int main(){

	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>t;
	for( int  g = 1 ; g <= t ; g ++ ){
		cin >> n >> m;
		
		for( int  i = 1 ; i < n ; i ++ ){
			cin >> p[ i ];
			
			if( n == 2 ){
				ans_sum=( p[ 1 ] + 1 )*2;
			}
			
			if(n!=2){
					for( int  k = n ; k >= 1 ; k -- ){
						ans_sum+=( p[ i ] * k );
					}
			}
				cout<<ans_sum;
		}
	}
return 0;
}
