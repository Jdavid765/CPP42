/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:47:35 by canoduran         #+#    #+#             */
/*   Updated: 2026/12/02 16:46:44 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <iostream>
# include <fstream>

int main(int ac, char **av) {
	if (ac != 4)
		return (1);
	std::string	Files(av[1]);
	std::string	S1(av[2]);
	std::string S2(av[3]);
	std::string line;
	size_t		pos = 0;

	if (Files.empty() || S1.empty() || S2.empty())
		return (std::cout << "Wrong param" << std::endl, 1);

	std::ofstream	NewFile("test.txt.replace");
	if (!NewFile)
		return (std::cout << "Can't open the file" << std::endl, 1);
	std::ifstream	ReadFile(av[1]);
	if (!ReadFile)
		return (std::cout << "Can't open the file" << std::endl, 1);
	
	while (getline(ReadFile, line)) {
		while ((pos = line.find(S1, pos)) != std::string::npos) {
			line.erase(pos, S1.length());
			line.insert(pos, S2);
			pos += S2.length();
		}
		pos = 0;
		NewFile << line << std::endl;
	}
	
	ReadFile.close();
	NewFile.close();
	return (0);
}