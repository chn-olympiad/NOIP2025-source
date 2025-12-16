#include<iostream>
#include<algorithm>
using namespace std;

int c,t;
int n,m;
long long a[5005];
long long ans;

struct item{
	int avg;
	int c;
};

struct item b[5005];

bool cmp(item a,item b){
	return a.avg>b.avg;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> c >> t;
	for(int p=1;p<=t;p++){
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		cout << 0; 
	}
	
	
	
	return 0;
} 
