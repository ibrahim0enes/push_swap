# libft buraya

Subject: "If your project allows you to use your libft, you must copy its sources and its associated Makefile into a libft folder."

1. Kendi libft'inizin bütün `.c`, `.h` dosyalarını ve Makefile'ını bu klasöre kopyalayın.
2. ft_printf kullanacaksanız onu da libft'in içine ekleyin veya ayrı bir klasör açıp ana Makefile'a bir kural daha yazın.
3. Bu dosyayı silin.

Ana Makefile `make -C libft` ile `libft.a` üretir ve `libft.h`'yi `libft/` klasöründe arar. Header'ınızın adı farklıysa `include/push_swap.h` içindeki `#include` satırını değiştirin.
