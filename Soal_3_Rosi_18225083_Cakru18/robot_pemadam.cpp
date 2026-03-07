#include <iostream>
#include <string>
using namespace std;

class robot_pemadam {
private:
    int jarak;
    string status;
public:
    void input_sensor(int nilai){
        jarak = nilai;
    }
    void proses_logika(){
        if (jarak > 20){
            status = "Maju Mencari Api";
        }
        else if (jarak <= 20 && jarak > 5){
            status = "UDAH DEKET NIH BRAY";
        }
        else if (jarak<=5){
            status = "Posisi Tepat! gas semprot kali ya!";
        }
    }
    void cetak_status(){
        cout << "Sensor: " << jarak
        << " cm -> Action: "
        << status << endl;
    }
    };
    int main(){
        robot_pemadam robot;
        int input;

        while(true) {
            cout << "Masukkan jarak sensor: ";
            cin >> input;
            if (input ==67){
                cout << "Program dihentikan.\n";
                break;
            }
            robot.input_sensor(input);
            robot.proses_logika();
            robot.cetak_status();
        }
        return 0;
    }