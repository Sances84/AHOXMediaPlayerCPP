/*
    AHOXMediaPlayerCPP
    Copyright (C) 2026 Sances84

    This program is free software: you can redistribute it and/or modify
    it under the terms of the GNU General Public License as published by
    the Free Software Foundation, either version 3 of the License, or
    any later version.

    This program is distributed in the hope that it will be useful,
    but WITHOUT ANY WARRANTY; without even the implied warranty of
    MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
    GNU General Public License for more details.

    You should have received a copy of the GNU General Public License
    along with this program.  If not, see <https://www.gnu.org/licenses/>.
*/
#include <iostream>
#include <fstream>
using namespace std;

int main(int argc, char** argv) {
	string exePath(argv[0]);
	auto slash = exePath.find_last_of("/\\");
	if (!ifstream((slash == string::npos ? "" : exePath.substr(0, slash + 1)) + "Algodoo.exe").good()) // ai generated code inside if (), by the GPT-Luna 6
	{
		cout << "This program should be located, where Algodoo.exe is lives there" << endl;
		return 0;
	}
	if (argc >= 2)
	{
		ofstream file("AHOXAlgodooMediaPlayerPlugin.cfg");
		file << "Console.text = [" << argv[1] << "]";
		cout << "Successfully written to AHOXAlgodooMediaPlayerPlugin.cfg" << endl;
		return 1;
	}
	else
	{
		cout << "No string argument specified to make the file" << endl;
		return 0;
	}
	return 0;
}
