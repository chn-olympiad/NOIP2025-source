#include<bits/stdc++.h>
#define debug 0
using namespace std;
int a[8848];
void the_true_main(){
	int T;
	cin >> T;
	while(T--){
		int n,m;
		cin >> n >> m;
		for(int i = 1;i<= n;i++)cin >> a[i];
		cout << n * (n + 1) / 2; 
	}
}

int main(){
	#if debug == 0
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	#else
	cout << "Start Debug\n";
	#endif
	the_true_main();
	#if debug == 0
	fclose(stdin);
	fclose(stdout);
	#endif
	return 0;
} 
