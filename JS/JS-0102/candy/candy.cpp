#include<bits/stdc++.h>
using namespace std ;
int n , k[2] , p1 , p2 , mni ;
long long m , mn = 3e18 , cnt = 0 ;
vector<pair<int , int> > v ;
int main(){
    freopen("candy.in" , "r" , stdin) ;
    freopen("candy.out" , "w" , stdout) ;
    cin >> n >> m ;
    for(int i = 1 ; i <= n ; i++){
        cin >> p1 >> p2 ;
        v.push_back(make_pair(p1 , p2)) ;
        if((p1 + p2 < mn) || (p1 + p2 == mn && p1 < v[mni].first)){
            mn = p1 + p2 ;
            mni = i - 1 ;
            k[0] = p1 ;k[1] = p2 ;
        }
    }
    //cout << k[0] << ' ' << k[1] << "\n" ;
    cnt = m / mn ;
    m -= cnt * mn ;
    cnt *= 2 ;
    sort(v.begin() , v.end()) ;/*
    for(int i = 0 ; i < n ; i++){
        cout << v[i].first << ' ' << v[i].second << "\n" ;
    }*/
    int arr = 1 ;
    for(int i = 0 ; i < n ; i++){
        if(v[i].first <= m){
            m -= v[i].first ;
            cnt++ ;
        }
        else if(v[i].first <= k[arr]){
            m += k[arr] ;
            m -= v[i].first ;
            arr = 1 - arr ;
        }
        else if(v[i].first <= k[1 - arr]){
            if(v[i].first + v[i + 1].first <= k[arr] + k[1 - arr]){
                m += k[arr] + k[1 - arr] ;
                m -= v[i].first + v[i + 1].first ;
                i++ ;
            }
        } ;
    }
    cout << cnt ;
    return 0 ;
}
