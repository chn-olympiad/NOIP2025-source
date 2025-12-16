#include <cstdio>
#include <iostream>
#include <algorithm>
using namespace std;
int c, t;
int a[35];
pair<int, int> b[35];
int n, m;
bool cmpf(pair<int, int> x, pair<int, int> y){
	return x>y;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d %d", &c, &t);
    while(t--){
        scanf("%d %d", &n, &m);
        for(int i = 1;i <= n;i++){
            scanf("%d", &a[i]);
        }
        int as =0;
        for(int i = 0;i < (1<<n);i++){
            for(int j = 0;j < n;j++){
                if((i>>j)&1){
                    b[j+1].first = a[j+1];
                    b[j+1].second = 2;
                }else{
                    b[j+1].first = a[j+1]*2;
                    b[j+1].second = 1;
                }
            }
            sort(b+1, b+1+n, cmpf);
            int sum = 0, tm =m, p = 0, lst = 0, llst = 0;
            for(int j = 1;j <= n;j++){
                if(tm >= b[j].second){
                    tm -= b[j].second;
                    sum += b[j].first/(3-b[j].second);
                    if(b[j].second == 1){
                    	llst = lst;
                        lst = j;
                    }
                }else if(b[j].second == 2){
                    p = max(p, b[j].first);
                }
            }
//            if(i==5 || i==4 || 1){
//			}
//            if(tm == 0){
//                as++;
//                continue;
//            }
            if(b[lst].first/2 < p && tm && lst){
            }else if(b[lst].first/2+b[llst].first/2 <p && lst && llst){
            	
			}else{
                as++;
            }
        }
        cout << as << endl;
    }
    return 0;
}