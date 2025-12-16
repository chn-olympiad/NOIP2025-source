#include<bits/stdc++.h>
using namespace std;

int t , n , m , tr[8003] , tz[8003] , v[8003];

int c(int nw){
	int g = INT_MIN , x = 0 , gs = 0;
	for (int i = 2;i <= n;i++){
		if(tr[i] == nw){
			gs++;
			x = i;
			g = max(g , c(i));
			//cout << "find " << nw << " ----> " << i << "\n";
		}
	}
	v[x] = 1;
	if(g == INT_MIN){
		g = gs;
		
	}
	if(g != 0){
		tz[nw] = g+1;
		return g+1;
	}
	
	
	//cout << "have " << tz[nw] << " son from " << nw << '\n';
	return INT_MIN;
}

int ans(){
	int h = 0;
	for (int i = 1;i <= n;i++){
		if(tz[i] != 0)h += tz[i];
		else h += v[i];
	}
	return h;
}

int main(){
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    cin >> t;
    
    for (int q = 1;q <= t;q++){
		cin >> n >> m;
        for (int i = 2;i <= n;i++){
			int x;
			cin >> x;
			tr[i] = x;
		}
		c(1);
		cout << ans() << '\n';
		//for (int i = 1;i <= n;i++){
		//	cout << tz[i] << ' ';
		//}
		//cout << '\n';
		for (int i = 1;i <= n;i++){
			//cout << v[i] << ' ';
			tr[i] = tz[i] = v[i] = 0;
		}
		//cout << '\n';
    }
    return 0;
}
