#This makefile takes the SVGs in this folder,
#converts them to PNG, and moves them to the
#Jokosher instrument dir.

## REQUIRED: ##
## Inkspace must be installed to convert to PNG.
## A folder must exist at the path: 
PNGDIR=../../../../JonoEdit/trunk/Instruments/images/

#Generic rule for PNG files
%.png: %.svg
	####################
	#RENDERING $@ TO PNG
	####################
	if [ -d $(PNGDIR) ]; then inkscape -e $(PNGDIR)$@ $<; fi
	

all: $(subst .svg,.png,$(shell ls *.svg))
