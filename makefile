PREFIX = /usr/local

bhdc: main.cpp
	$(CXX) main.cpp -o bhdc

.PHONY: clean
clean:
	$(RM) bhdc

.PHONY: install
install: bhdc
	mkdir -p /usr/local/bin
	install bhdc /usr/local/bin

.PHONY: uninstall
uninstall:
	$(RM) $(PREFIX)/bin/bhcd
