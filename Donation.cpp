#include <iostream>
#include <iomanip>

using namespace std;

int main() {
	int inputPutaran;
	double tarifSponsorPerPutaran;
	double totalContribute{ 0 };

	cout << "=== PROGRAM KALKULATOR DONASI ACARA AMAL SEKOLAH ===\n" << endl;
	cout << "Masukkan jumlah putaran yang diselesaikan oleh siswa (atau -1 untuk berhenti): ";
	cin >> inputPutaran;

	while (inputPutaran != -1) {
		cout << "Masukkan tarif sponsor per putaran (USD): ";
		cin >> tarifSponsorPerPutaran;
		double studentContribute{ 0 };
		double bonusStudent{ 0 };
		if (inputPutaran <= 40) {
			studentContribute = inputPutaran * tarifSponsorPerPutaran;
		}
		else {
			bonusStudent = (inputPutaran - 40) * tarifSponsorPerPutaran * 1.5;
			studentContribute = 40 * tarifSponsorPerPutaran + bonusStudent;
		}
		std::cout << "Kontribusi siswa ini: USD " << fixed << setprecision(2) << studentContribute << "\n" << endl;
		cout << "Masukkan jumlah putaran yang diselesaikan oleh siswa (atau -1 untuk berhenti): ";
		cin >> inputPutaran;
		totalContribute += studentContribute;
	}
	std::cout << "----------------------------------------" << endl;
	std::cout << "Total dana yang terkumpul dari seluruh peserta: USD " << totalContribute << endl;
	std::cout << "----------------------------------------" << endl;
}