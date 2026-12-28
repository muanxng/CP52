#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,m;
    cin >> n >> m;
    multiset<int> hand;

    for (int i = 0; i < n; ++i){
        int cardPower;
        cin >> cardPower;
        hand.insert(cardPower);
    }

    int roundCounter = 1;
    bool gameOver=false;
    while(m--!=0){
        int cardCount;
        cin >> cardCount;
        for (int i = 0; i < cardCount; ++i){
            int opponentCard;
            cin >> opponentCard;
            auto it = hand.upper_bound(opponentCard);
            if (it==hand.end()){
                gameOver=true;
                break;
            }
            hand.erase(it);
        }
        if(gameOver) break;
        roundCounter++;
    }
    cout << roundCounter << '\n';
}