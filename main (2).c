#include <stdio.h>

int main() {
    char ADB[60], BKQ[60];
    char id[40];
    int i, e;
    printf("กรุณากรอกชื่อ: ");
    scanf("%s", ADB);
    printf("กรุณากรอกนามสกุล: ");
    scanf("%s", BKQ);
    printf("กรุณากรอกรหัสนักศึกษา: ");
    scanf("%s", id);
    
    printf("\n--- รหัสนักศึกษา ---\n");
    switch(id[0]) {
        case '6':
            printf("รหัสนักศึกษาเริ่มต้นด้วย 6 : ถูกต้อง\n");
            break;
        default:
            printf("รหัสนักศึกษาไม่ถูกต้อง (ไม่ได้ขึ้นต้นด้วยเลข 6)\n");
            break;
    }
    printf("\nกรอกจำนวนครั้งที่ต้องการให้แสดงชื่อ: ");
    scanf("%d", &e);

    printf("\n--- แสดงชื่อซ้ำ ---\n");
    for(i = 1; i <= e; i++) {
        printf("ครั้งที่ %d : %s %s\n", i, ADB, BKQ);
    }

    return 0;
}