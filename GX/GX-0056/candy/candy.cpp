#include<bits/stdc++.h>
using namespace std;

bool tr = true;
int n;
long long m;
long long v[100003][3] , t[100003];

long long dfs(long long r , long long ans){
	if(t[ans] > r)return ans;
	else t[ans] = r;
    int x = 1 , y = 1;
    for (int i = 1;i <= n;i++){
		if((v[i][1]+v[i][2]) < (v[x][1]+v[x][2])){
			x = i;
		}
        if(v[i][v[i][0]] < v[y][v[y][0]]){
            y = i;
        }
        
    }
    long long mx = ans;
    if(!tr && v[x][1]+v[x][2] <= r){
		//cout << "x: " << x << " y: " << y << " ---> x\n";
        long long q1 = v[x][1]+v[x][2];
        mx = max(mx , dfs(r-q1 , ans+2));
    }
    if(v[y][v[y][0]] <= r){
		//cout << "x: " << x << " y: " << y << " ---> y\n";
		long long q2 = v[y][v[y][0]];
		long long lz = v[y][0];
        if(lz == 1)v[y][0] = 2;
        else v[y][0] = 1;
        mx = max(mx , dfs(r-q2 , ans+1));
        v[y][0] = lz;
	}
	//cout << "--------------------------------------------\n";
    return mx;
}

int main(){
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    cin >> n >> m;
    for (int i = 1;i <= n;i++){
        cin >> v[i][1] >> v[i][2];
        if(v[i][1] != v[i][2])tr = false;
        v[i][0] = 1;
    }
    cout << dfs(m , 0);
    return 0;
}
