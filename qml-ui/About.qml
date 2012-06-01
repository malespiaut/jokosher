import QtQuick 1.1;
import com.nokia.meego 1.0;

Page { 
        id: workspacePage;
	anchors.margins: rootWin.pageMargin;
	tools: commonTools;

	Image { 
		source: "../images/jokosher-logo.png";
		anchors.horizontalCenter: parent.horizontalCenter;
	}

	Column {
		anchors.centerIn: parent;
		anchors.verticalCenterOffset: 50;
		width: parent.width;

		Label {
			width: parent.width;
			horizontalAlignment: Text.AlignHCenter;
			text: "Jokosher is the work of a large number of free software developers, artists and translators and is available for GNU/Linux and Windows from http://www.jokosher.org.\n\nJokosher Mobile was developed by Mike Sheldon <elleo@gnu.org>.\n\nBoth Jokosher and Jokosher Mobile are released under the GPL version 2.0 or later."
		}
	}
}
