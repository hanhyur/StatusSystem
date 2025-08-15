#include <iostream>
#include <limits>

void setPotion(int count, int *p_HPPotion, int *p_MPPotion) {
    *p_HPPotion = count;
    *p_MPPotion = count;

    std::cout << "* 포션이 지급되었습니다. (HP, MP 포션 각 5개)\n";
}

int main() {
    int stat[4] = {0};
    int hpPotion, mpPotion;

    // set hp, mp
    while (true) {
        std::cout << "HP와 MP를 입력해주세요: ";
        std::cin >> stat[0] >> stat[1];

        if (stat[0] > 50 && stat[1] > 50) break;

        std::cout << "HP나 MP의 값이 너무 작습니다. 다시 입력해주세요.\n";
    }

    // set atk, def
    while (true) {
        std::cout << "공격력과 방어력을 입력해주세요: ";
        std::cin >> stat[2] >> stat[3];

        if (stat[2] > 0 && stat[3] > 0) break;

        std::cout << "공격력과 방어력은 1 이상이어야 합니다. 다시 입력해주세요.\n";
    }

    setPotion(5, &hpPotion, &mpPotion);

    std::cout << "=============================================\n";
    std::cout << "<스탯 관리 시스템>\n";
    std::cout << "1. HP 회복\n";
    std::cout << "2. MP 회복\n";
    std::cout << "3. HP 강화\n";
    std::cout << "4. MP 강화\n";
    std::cout << "5. 공격 스킬 사용\n";
    std::cout << "6. 필살기 사용\n";
    std::cout << "7. 나가기\n";

    // start
    while (true) {
        std::cout << "번호를 선택해주세요: ";

        int selectNum;
        std::cin >> selectNum;

        if (selectNum <= 0 || selectNum > 7) {
            std::cout << "잘못된 선택지입니다. 다시 입력해주세요\n";
        }

        if (selectNum == 7) {
            std::cout << "프로그램을 종료합니다.";

            break;
        }

        switch (selectNum) {
            case 1:
                if (hpPotion > 0) {
                    stat[0] += 20;
                    hpPotion--;
                    std::cout << "* HP가 20 회복되었습니다. 포션이 1개 차감됩니다.\n";
                    std::cout << "현재 HP: " << stat[0] << "\n";
                    std::cout << "남은 포션 수: " << hpPotion << "\n";
                } else {
                    std::cout << "포션이 부족합니다.\n";
                }
                break;
            case 2:
                if (mpPotion > 0) {
                    stat[1] += 20;
                    mpPotion--;
                    std::cout << "* MP가 20 회복되었습니다. 포션이 1개 차감됩니다.\n";
                    std::cout << "현재 MP: " << stat[1] << "\n";
                    std::cout << "남은 포션 수: " << mpPotion << "\n";
                } else {
                    std::cout << "포션이 부족합니다.\n";
                }
                break;
            case 3:
                stat[0] *= 2;
                std::cout << "* HP가 2배로 증가되었습니다.\n";
                break;
            case 4:
                stat[1] *= 2;
                std::cout << "* MP가 2배로 증가되었습니다.\n";
                break;
            case 5:
                if (stat[1] > 50) {
                    stat[1] -= 50;
                    std::cout << "* 스킬을 사용하여 MP가 50 소모되었습니다.\n";
                    std::cout << "현재 MP: " << stat[1] << "\n";
                } else {
                    std::cout << "스킬 사용이 불가합니다.\n";
                }
                break;
            case 6:
                if (stat[1] > 0) {
                    stat[1] /= 2;
                    std::cout << "* 스킬을 사용하여 MP가 50% 소모되었습니다.\n";
                    std::cout << "현재 MP: " << stat[1] << "\n";
                } else {
                    std::cout << "스킬 사용이 불가합니다.\n";
                }
                break;
        }
    }

    return 0;
}
