NAME = BraiiiiiiinnnzzzZ
CC = c++
SRC = main.cpp \
	Zombie.cpp \
	NewZombie.cpp \
	randomChump.cpp
OBJ = $(SRC:.cpp=.o)
CPPFLAGS = -Wall -Wextra -Werror -std=c++98
RM = rm -rf
# --------------------------------------------------------
#        BARRE DE PROGRESSION (ROSE) POUR COMPILATION
# --------------------------------------------------------

NB := $(words $(OBJ))
BARLEN = 30
COUNTER = 0

%.o: %.c
	@$(eval COUNTER := $(shell echo $$(($(COUNTER) + 1))))
	@$(eval PROG := $(shell echo $$(($(COUNTER) * 100 / $(NB))) ))
	@$(eval FILLED := $(shell echo $$(($(PROG) * $(BARLEN) / 100)) ))
	@$(eval EMPTY := $(shell echo $$(($(BARLEN) - $(FILLED))) ))
	@printf "\r\033[35m[%s%s] %3s%%\033[0m  \033[90m%-40s\033[0m" \
		$$(printf '#%.0s' $$(seq 1 $(FILLED))) \
		$$(printf '.%.0s' $$(seq 1 $(EMPTY))) \
		"$(PROG)" "$<"
	@$(CC) $(CFLAGS) -c $< -o $@

# --------------------------------------------------------

all : $(NAME)

$(NAME) : $(OBJ)
	$(CC) $(OBJ) $(CPPFLAGS) -o $(NAME)

clean :
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re : fclean all

.PHONY : all clean fclean re%